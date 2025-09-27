import numpy as np
import matplotlib.pyplot as plt

# Define the DTMF frequencies (Hz) for digits and characters
dtmf_freqs = {
    '1': (697, 1209), '2': (697, 1336), '3': (697, 1477),
    '4': (770, 1209), '5': (770, 1336), '6': (770, 1477),
    '7': (852, 1209), '8': (852, 1336), '9': (852, 1477),
    '0': (941, 1336), 'A': (697, 1633), 'B': (770, 1633),
    'C': (852, 1633), 'D': (941, 1633)
}

# Sampling parameters
fs = 8000  # Sampling frequency (8 kHz)
duration = 0.5  # Duration of the signal in seconds
t = np.linspace(0, duration, int(fs * duration), endpoint=False)  # Time vector

# Function to generate DTMF signal for a given digit or character
def generate_dtmf_signal(char):
    if char in dtmf_freqs:
        f1, f2 = dtmf_freqs[char]
        signal = np.sin(2 * np.pi * f1 * t) + np.sin(2 * np.pi * f2 * t)
        return signal
    else:
        raise ValueError("Invalid DTMF character")

# List of characters (digits or alphabets) to plot
chars = ['1', '2', '3', 'A', '4', '5', '6', 'B', '7', '8', '9', 'C', '0', 'D']

# Plot DTMF waveforms for different digits and characters
plt.figure(figsize=(12, 10))

for i, char in enumerate(chars):
    signal = generate_dtmf_signal(char)
    plt.subplot(5, 3, i+1)
    plt.plot(t, signal)
    plt.title(f"DTMF Signal: {char}")
    plt.xlabel("Time [s]")
    plt.ylabel("Amplitude")
    plt.grid()

plt.tight_layout()
plt.show()
