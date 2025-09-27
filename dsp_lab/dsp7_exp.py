import numpy as np
import matplotlib.pyplot as plt

# Given parameters
fs = 2000          # Sampling frequency in Hz
f_signal = 100     # Signal frequency in Hz
duration = 1       # Duration in seconds

# Time vector (from 0 to 1 second with fs samples per second)
t = np.arange(0, duration, 1/fs)

# Generate a sinusoidal signal
signal = np.sin(2 * np.pi * f_signal * t)

# Perform Fast Fourier Transform (FFT)
fft_result = np.fft.fft(signal)
fft_magnitude = np.abs(fft_result) / len(signal)  # Normalize the magnitude

# Generate frequency vector for plotting
frequencies = np.fft.fftfreq(len(signal), d=1/fs)

# Only take the positive half of the spectrum (single-sided spectrum)
positive_freq_indices = frequencies > 0
frequencies = frequencies[positive_freq_indices]
fft_magnitude = 2 * fft_magnitude[positive_freq_indices]  # Multiply by 2 for single-sided spectrum

# Plot the signal
plt.figure(figsize=(12, 6))

# Time domain plot of the original signal
plt.subplot(2, 1, 1)
plt.plot(t, signal)
plt.title("Time Domain Signal (100 Hz Sinusoid)")
plt.xlabel("Time [s]")
plt.ylabel("Amplitude")
plt.grid()

# Frequency spectrum plot
plt.subplot(2, 1, 2)
plt.plot(frequencies, fft_magnitude, 'r')
plt.title("Frequency Spectrum of the Signal")
plt.xlabel("Frequency [Hz]")
plt.ylabel("Magnitude")
plt.grid()

plt.tight_layout()
plt.show()
