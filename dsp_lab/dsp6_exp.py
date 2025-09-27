import numpy as np
import matplotlib.pyplot as plt

# Define two input sequences
x = np.array([1, 2, 3, 4])  # First sequence
h = np.array([1, 1, 1, 1])  # Second sequence

# Linear Convolution
linear_conv = np.convolve(x, h, mode='full')

# Circular Convolution using DFT and IDFT
def circular_convolution(x, h):
    N = max(len(x), len(h))  # Length for circular convolution
    # Zero-pad both sequences to length N
    x_padded = np.pad(x, (0, N - len(x)), mode='constant')
    h_padded = np.pad(h, (0, N - len(h)), mode='constant')
    
    # Perform DFT on both sequences
    X = np.fft.fft(x_padded)
    H = np.fft.fft(h_padded)
    
    # Multiply in the frequency domain
    Y = X * H
    
    # Compute the inverse DFT to get the circular convolution
    y_circular = np.fft.ifft(Y)
    return np.real(y_circular)  # Return the real part

# Perform Circular Convolution
circular_conv = circular_convolution(x, h)

# Plot the results
plt.figure(figsize=(12, 6))

# Linear Convolution Plot
plt.subplot(2, 1, 1)
plt.stem(np.arange(len(linear_conv)), linear_conv, 'b', markerfmt='bo', basefmt=" ", label="Linear Convolution")
plt.title("Linear Convolution")
plt.xlabel("n")
plt.ylabel("Amplitude")
plt.grid()

# Circular Convolution Plot
plt.subplot(2, 1, 2)
plt.stem(np.arange(len(circular_conv)), circular_conv, 'r', markerfmt='ro', basefmt=" ", label="Circular Convolution")
plt.title("Circular Convolution")
plt.xlabel("n")
plt.ylabel("Amplitude")
plt.grid()

plt.tight_layout()
plt.show()
