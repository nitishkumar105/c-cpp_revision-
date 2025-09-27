import numpy as np
import matplotlib.pyplot as plt
from scipy.signal import butter, lfilter, freqz

# Define filter design function (Butterworth)
def butter_filter(lowcut, highcut, fs, filter_type='low', order=5):
    nyquist = 0.5 * fs
    low = lowcut / nyquist
    high = highcut / nyquist
    if filter_type == 'low' or filter_type == 'high':
        # For low-pass or high-pass, only one cutoff frequency is used
        b, a = butter(order, low if filter_type == 'low' else high, btype=filter_type, analog=False)
    else:
        # For bandpass or bandstop, both cutoff frequencies are used
        b, a = butter(order, [low, high], btype=filter_type, analog=False)
    return b, a

# Define a function to apply the filter to a signal
def apply_filter(b, a, data):
    return lfilter(b, a, data)

# Plot frequency response of the filter
def plot_frequency_response(b, a, fs):
    w, h = freqz(b, a, worN=2000)
    plt.plot((w / np.pi) * (0.5 * fs), abs(h), 'b')
    plt.title("Frequency Response")
    plt.xlabel('Frequency [Hz]')
    plt.ylabel('Gain')
    plt.grid()

# Sampling frequency and signal specifications
fs = 2000  # Sampling frequency
lowcut = 200  # Low cutoff frequency for lowpass, highcut for highpass
highcut = 400  # High cutoff frequency for bandpass and bandstop

# Generate the time vector for 1 second duration
t = np.arange(0, 1.0, 1.0/fs)

# Create a sample signal with mixed frequencies
signal = np.sin(2 * np.pi * 100 * t) + 0.5 * np.sin(2 * np.pi * 300 * t)

# Design filters for different filter types
# Low-pass filter (single cutoff frequency)
b_low, a_low = butter_filter(lowcut, lowcut, fs, filter_type='low', order=5)

# High-pass filter (single cutoff frequency)
b_high, a_high = butter_filter(lowcut, lowcut, fs, filter_type='high', order=5)

# Band-pass filter (range from lowcut to highcut)
b_bandpass, a_bandpass = butter_filter(lowcut, highcut, fs, filter_type='bandpass', order=5)

# Band-stop filter (range from lowcut to highcut)
b_bandstop, a_bandstop = butter_filter(lowcut, highcut, fs, filter_type='bandstop', order=5)

# Apply filters to the signal
filtered_low = apply_filter(b_low, a_low, signal)
filtered_high = apply_filter(b_high, a_high, signal)
filtered_bandpass = apply_filter(b_bandpass, a_bandpass, signal)
filtered_bandstop = apply_filter(b_bandstop, a_bandstop, signal)

# Plot the frequency responses of each filter
plt.figure(figsize=(12, 8))

# Plot frequency response of each filter
plt.subplot(2, 2, 1)
plot_frequency_response(b_low, a_low, fs)
plt.title("Low-pass Filter Frequency Response")

plt.subplot(2, 2, 2)
plot_frequency_response(b_high, a_high, fs)
plt.title("High-pass Filter Frequency Response")

plt.subplot(2, 2, 3)
plot_frequency_response(b_bandpass, a_bandpass, fs)
plt.title("Band-pass Filter Frequency Response")

plt.subplot(2, 2, 4)
plot_frequency_response(b_bandstop, a_bandstop, fs)
plt.title("Band-stop Filter Frequency Response")

plt.tight_layout()
plt.show()

# Plot the original signal and the filtered signals
plt.figure(figsize=(12, 8))

# Original Signal
plt.subplot(3, 1, 1)
plt.plot(t, signal)
plt.title("Original Signal")
plt.xlabel("Time [s]")
plt.ylabel("Amplitude")
plt.grid()

# Filtered Signals
plt.subplot(3, 1, 2)
plt.plot(t, filtered_low, label='Low-pass Filtered Signal')
plt.plot(t, filtered_high, label='High-pass Filtered Signal', linestyle='--')
plt.legend()
plt.title("Filtered Signals (Low-pass & High-pass)")
plt.xlabel("Time [s]")
plt.ylabel("Amplitude")
plt.grid()

plt.subplot(3, 1, 3)
plt.plot(t, filtered_bandpass, label='Band-pass Filtered Signal')
plt.plot(t, filtered_bandstop, label='Band-stop Filtered Signal', linestyle='--')
plt.legend()
plt.title("Filtered Signals (Band-pass & Band-stop)")
plt.xlabel("Time [s]")
plt.ylabel("Amplitude")
plt.grid()

plt.tight_layout()
plt.show()
