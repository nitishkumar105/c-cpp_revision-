import numpy as np
import matplotlib.pyplot as plt
from scipy.signal import firwin, freqz

# Sampling parameters
fs = 1000  # Sampling frequency in Hz
numtaps = 101  # Number of filter taps (higher value gives a sharper transition)

# Cutoff frequencies
low_cutoff = 200  # Low pass and High pass cutoff frequency in Hz
band_cutoff = [200, 400]  # Band pass and Band stop cutoff frequencies in Hz

# Design the FIR filters
# Low-pass filter
lowpass_filter = firwin(numtaps, cutoff=low_cutoff, fs=fs, pass_zero="lowpass")

# High-pass filter
highpass_filter = firwin(numtaps, cutoff=low_cutoff, fs=fs, pass_zero="highpass")

# Band-pass filter
bandpass_filter = firwin(numtaps, cutoff=band_cutoff, fs=fs, pass_zero="bandpass")

# Band-stop filter
bandstop_filter = firwin(numtaps, cutoff=band_cutoff, fs=fs, pass_zero="bandstop")

# Frequency response plots
plt.figure(figsize=(12, 8))

# Low-pass filter frequency response
w, h = freqz(lowpass_filter, fs=fs)
plt.subplot(2, 2, 1)
plt.plot(w, 20 * np.log10(abs(h)), 'b')
plt.title("Low-pass Filter Frequency Response")
plt.xlabel('Frequency (Hz)')
plt.ylabel('Gain (dB)')
plt.grid()

# High-pass filter frequency response
w, h = freqz(highpass_filter, fs=fs)
plt.subplot(2, 2, 2)
plt.plot(w, 20 * np.log10(abs(h)), 'r')
plt.title("High-pass Filter Frequency Response")
plt.xlabel('Frequency (Hz)')
plt.ylabel('Gain (dB)')
plt.grid()

# Band-pass filter frequency response
w, h = freqz(bandpass_filter, fs=fs)
plt.subplot(2, 2, 3)
plt.plot(w, 20 * np.log10(abs(h)), 'g')
plt.title("Band-pass Filter Frequency Response")
plt.xlabel('Frequency (Hz)')
plt.ylabel('Gain (dB)')
plt.grid()

# Band-stop filter frequency response
w, h = freqz(bandstop_filter, fs=fs)
plt.subplot(2, 2, 4)
plt.plot(w, 20 * np.log10(abs(h)), 'm')
plt.title("Band-stop Filter Frequency Response")
plt.xlabel('Frequency (Hz)')
plt.ylabel('Gain (dB)')
plt.grid()

plt.tight_layout()
plt.show()
