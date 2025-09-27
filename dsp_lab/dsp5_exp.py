import numpy as np
import matplotlib.pyplot as plt
from scipy.signal import resample, decimate

# Original Signal (sine wave)
fs = 100  # Original sampling rate in Hz
t = np.arange(0, 1, 1/fs)  # Time vector for 1 second
x = np.sin(2 * np.pi * 5 * t)  # 5 Hz sine wave

# Interpolation (using resampling for increasing sample rate)
interp_factor = 4  # Interpolation factor
x_interp = resample(x, interp_factor * len(x))  # Interpolated signal
t_interp = np.arange(0, 1, 1/(fs * interp_factor))

# Decimation (reduce sample rate by decimation factor)
decim_factor = 4  # Decimation factor
x_decim = decimate(x, decim_factor)  # Decimated signal
t_decim = np.arange(0, 1, 1/(fs / decim_factor))

# Upsampling (insert zeros between samples)
upsample_factor = 3
x_upsample = np.zeros(upsample_factor * len(x))
x_upsample[::upsample_factor] = x  # Insert zeros between samples
t_upsample = np.arange(0, len(x_upsample)) / (fs * upsample_factor)

# Downsampling (take every Nth sample)
downsample_factor = 3
x_downsample = x[::downsample_factor]
t_downsample = t[::downsample_factor]

# Plotting results
plt.figure(figsize=(14, 12))

# Original Signal
plt.subplot(5, 1, 1)
plt.stem(t, x, 'b', markerfmt='bo', basefmt=" ", label="Original Signal")
plt.title("Original Signal (5 Hz sine wave)")
plt.xlabel("Time [s]")
plt.ylabel("Amplitude")
plt.grid()

# Interpolated Signal
plt.subplot(5, 1, 2)
plt.plot(t_interp, x_interp, 'g', label="Interpolated Signal")
plt.title(f"Interpolated Signal (Factor={interp_factor})")
plt.xlabel("Time [s]")
plt.ylabel("Amplitude")
plt.grid()

# Decimated Signal
plt.subplot(5, 1, 3)
plt.stem(t_decim, x_decim, 'r', markerfmt='ro', basefmt=" ", label="Decimated Signal")
plt.title(f"Decimated Signal (Factor={decim_factor})")
plt.xlabel("Time [s]")
plt.ylabel("Amplitude")
plt.grid()

# Upsampled Signal
plt.subplot(5, 1, 4)
plt.stem(t_upsample, x_upsample, 'm', markerfmt='mo', basefmt=" ", label="Upsampled Signal")
plt.title(f"Upsampled Signal (Factor={upsample_factor})")
plt.xlabel("Time [s]")
plt.ylabel("Amplitude")
plt.grid()

# Downsampled Signal
plt.subplot(5, 1, 5)
plt.stem(t_downsample, x_downsample, 'c', markerfmt='co', basefmt=" ", label="Downsampled Signal")
plt.title(f"Downsampled Signal (Factor={downsample_factor})")
plt.xlabel("Time [s]")
plt.ylabel("Amplitude")
plt.grid()

plt.tight_layout()
plt.show()
