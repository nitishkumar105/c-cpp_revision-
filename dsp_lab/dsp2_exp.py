import numpy as np
import matplotlib.pyplot as plt

# Define a range for n (e.g., from -10 to 10)
n = np.arange(-10, 11, 1)

# Unit Step Function
unit_step = np.where(n >= 0, 1, 0)

# Unit Impulse Function
unit_impulse = np.where(n == 0, 1, 0)

# Ramp Function
ramp = np.where(n >= 0, n, 0)

# Exponential Function e^x for x < 0 and x > 0
exponential = np.exp(n)

# Plotting
plt.figure(figsize=(12, 8))

# Plot Unit Step
plt.subplot(2, 2, 1)
plt.stem(n, unit_step, 'b', markerfmt="bo", basefmt=" ", label="Unit Step")
plt.title("Unit Step Function")
plt.xlabel("n")
plt.ylabel("Amplitude")
plt.grid()

# Plot Unit Impulse
plt.subplot(2, 2, 2)
plt.stem(n, unit_impulse, 'r', markerfmt="ro", basefmt=" ", label="Unit Impulse")
plt.title("Unit Impulse Function")
plt.xlabel("n")
plt.ylabel("Amplitude")
plt.grid()

# Plot Ramp
plt.subplot(2, 2, 3)
plt.stem(n, ramp, 'g', markerfmt="go", basefmt=" ", label="Ramp")
plt.title("Ramp Function")
plt.xlabel("n")
plt.ylabel("Amplitude")
plt.grid()

# Plot Exponential e^x
plt.subplot(2, 2, 4)
plt.stem(n, exponential, 'm', markerfmt="mo", basefmt=" ", label="Exponential $e^x$")
plt.title("Exponential Function $e^x$")
plt.xlabel("n")
plt.ylabel("Amplitude")
plt.grid()

plt.tight_layout()
plt.show()
