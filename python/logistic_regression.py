import math

w0 = -1.5
w1 = 1
w2 = 1

def sigmoid(z):
    return 1 / (1 + math.exp(-z))

for x1 in [0, 1]:
    for x2 in [0, 1]:
        z = w0 + w1 * x1 + w2 * x2
        y = sigmoid(z)
        print(f"x1: {x1}, x2: {x2} => z: {z:.2f}, y: {y:.4f}")