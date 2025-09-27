import numpy as np
import matplotlib.pyplot as plt

# Function to compute DFT
def DFT(x):
    N = len(x)
    X = np.zeros(N, dtype=complex)
    for k in range(N):
        for n in range(N):
            X[k] += x[n] * np.exp(-2j * np.pi * k * n / N)
    return X

# Function to compute IDFT
def IDFT(X):
    N = len(X)
    x = np.zeros(N, dtype=complex)
    for n in range(N):
        for k in range(N):
            x[n] += X[k] * np.exp(2j * np.pi * k * n / N)
    return x / N

# Function to perform convolution using DFT
def convolve_via_dft(x, h):
    N = len(x) + len(h) - 1  # Length of the convolution result
    # Zero-pad x and h to the same length N
    x_padded = np.pad(x, (0, N - len(x)), 'constant')
    h_padded = np.pad(h, (0, N - len(h)), 'constant')
    
    # Compute DFT of both signals
    X = DFT(x_padded)
    H = DFT(h_padded)
    
    # Element-wise multiplication in frequency domain
    Y = X * H
    
    # Compute the inverse DFT to get the convolution result
    y = IDFT(Y)
    return y.real  # Return the real part of the result

# Test signals
x = np.array([1, 2, 3, 4])  # Example signal
h = np.array([1, 1, 1, 1])  # Example impulse response

# Compute DFT
X = DFT(x)
# Compute IDFT
x_reconstructed = IDFT(X)

# Compute Convolution via DFT
y_conv = convolve_via_dft(x, h)

# Plotting results
plt.figure(figsize=(12, 8))

# Original Signal x[n]
plt.subplot(3, 1, 1)
plt.stem(x, 'b', markerfmt="bo", basefmt=" ", label="Original Signal x[n]")
plt.title("Original Signal")
plt.xlabel("n")
plt.ylabel("Amplitude")
plt.grid()

# DFT of x[n]
plt.subplot(3, 1, 2)
plt.stem(np.abs(X), 'r', markerfmt="ro", basefmt=" ", label="DFT of x[n]")
plt.title("DFT of x[n]")
plt.xlabel("Frequency Bin")
plt.ylabel("Magnitude")
plt.grid()

# Convolution Result using DFT
plt.subplot(3, 1, 3)
plt.stem(y_conv, 'g', markerfmt="go", basefmt=" ", label="Convolution x[n] * h[n]")
plt.title("Convolution Result using DFT")
plt.xlabel("n")
plt.ylabel("Amplitude")
plt.grid()

plt.tight_layout()
plt.show()
