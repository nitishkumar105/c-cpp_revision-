import numpy as np
import matplotlib.pyplot as plt

# Parameters for the signal
frequency = 5  # Frequency of the sine wave in Hz
duration = 1.0  # Duration in seconds

# Continuous signal (using a high sample rate)
fs_continuous = 1000  # High sampling rate for continuous signal approximation
t_continuous = np.linspace(0, duration, int(fs_continuous * duration), endpoint=False)
continuous_signal = np.sin(2 * np.pi * frequency * t_continuous)

# Discrete signal (using a lower sample rate)
fs_discrete = 10  # Sampling rate for discrete signal
t_discrete = np.arange(0, duration, 1 / fs_discrete)
discrete_signal = np.sin(2 * np.pi * frequency * t_discrete)

# Plotting the signals
plt.figure(figsize=(12, 6))

# Continuous Signal Plot
plt.subplot(2, 1, 1)
plt.plot(t_continuous, continuous_signal, 'b', label="Continuous Signal")
plt.title("Continuous vs Discrete Signal")
plt.xlabel("Time [s]")
plt.ylabel("Amplitude")
plt.legend()
plt.grid()

# Discrete Signal Plot
plt.subplot(2, 1, 2)
plt.stem(t_discrete, discrete_signal, 'r', markerfmt='ro', basefmt=" ", label="Discrete Signal")
plt.xlabel("Time [s]")
plt.ylabel("Amplitude")
plt.legend()
plt.grid()

plt.tight_layout()
plt.show()
