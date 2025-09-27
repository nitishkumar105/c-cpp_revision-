import numpy as np
import matplotlib.pyplot as plt

# Parameters for the signal
fsignal = 5  # Frequency of the original signal in Hz
t_continuous = np.linspace(0, 1, 1000)  # Time vector for continuous signal (for visualization)
signal = np.sin(2 * np.pi * fsignal * t_continuous)  # Continuous sine wave

# Define sampling frequencies
fs_perfect = 2 * fsignal  # Nyquist rate
fs_oversample = 10 * fsignal  # Oversampling rate
fs_undersample = 0.5 * fsignal  # Undersampling rate

# Sample the signal at different rates
t_perfect = np.arange(0, 1, 1 / fs_perfect)
signal_perfect = np.sin(2 * np.pi * fsignal * t_perfect)

t_oversample = np.arange(0, 1, 1 / fs_oversample)
signal_oversample = np.sin(2 * np.pi * fsignal * t_oversample)

t_undersample = np.arange(0, 1, 1 / fs_undersample)
signal_undersample = np.sin(2 * np.pi * fsignal * t_undersample)

# Plotting
plt.figure(figsize=(15, 10))

# Continuous Signal
plt.subplot(3, 1, 1)
plt.plot(t_continuous, signal, 'b', label="Continuous Signal")
plt.plot(t_perfect, signal_perfect, 'ro-', label="Sampled at Nyquist Rate (Perfect Sampling)")
plt.legend(loc="upper right")
plt.title("Perfect Sampling (Nyquist Rate)")
plt.xlabel("Time [s]")
plt.ylabel("Amplitude")

# Oversampled Signal
plt.subplot(3, 1, 2)
plt.plot(t_continuous, signal, 'b', label="Continuous Signal")
plt.plot(t_oversample, signal_oversample, 'go-', label="Sampled Above Nyquist Rate (Oversampling)")
plt.legend(loc="upper right")
plt.title("Oversampling")
plt.xlabel("Time [s]")
plt.ylabel("Amplitude")

# Undersampled Signal
plt.subplot(3, 1, 3)
plt.plot(t_continuous, signal, 'b', label="Continuous Signal")
plt.plot(t_undersample, signal_undersample, 'mo-', label="Sampled Below Nyquist Rate (Undersampling)")
plt.legend(loc="upper right")
plt.title("Undersampling (Aliasing)")
plt.xlabel("Time [s]")
plt.ylabel("Amplitude")

plt.tight_layout()
plt.show()
