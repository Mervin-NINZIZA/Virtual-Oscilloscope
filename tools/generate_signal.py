import numpy as np
import csv

# Number of samples
N = 10000

# Sampling interval (in milliseconds)
dt = 0.1   # 0.1 ms → 10 kHz sampling rate

# Signal frequency (Hz)
f = 50

# Create time array (in seconds for calculation)
t = np.arange(0, N * dt / 1000, dt / 1000)

# Generate voltage signal (sine wave)
voltage = np.sin(2 * np.pi * f * t)

# Save to CSV
with open('data/sample.csv', 'w', newline='') as file:
    writer = csv.writer(file)
    
    # Header
    writer.writerow(["time(ms)", "voltage(v)"])
    
    # Write data
    for i in range(N):
        time_ms = t[i] * 1000  # convert to ms
        writer.writerow([time_ms, voltage[i]])