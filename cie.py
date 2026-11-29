rsa.py
100%
# RSA Algorithm - Encryption and Decryption

# Step 1: Choose two prime numbers
p = 3
q = 11

# Step 2: Calculate n
n = p * q

# Step 3: Calculate Euler's Totient Function
phi = (p - 1) * (q - 1)

# Step 4: Choose public key e
e = 3

# Step 5: Calculate private key d
d = 7

print "Public Key:", (e, n)
print "Private Key:", (d, n)

# Step 6: Get message from user
message = raw_input("Enter message (number): ")

m = int(message)

# Step 7: Encryption
cipher = pow(m, e, n)

print "Encrypted Data:", cipher

# Step 8: Decryption
decrypted = pow(cipher, d, n)

print "Decrypted Data:", decrypted
Displaying rsa.py.