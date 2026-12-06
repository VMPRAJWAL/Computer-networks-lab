import socket

client = socket.socket(socket.AF_INET, socket.SOCK_STREAM)

client.connect(('127.0.0.1', 8080))
print("Connected to server on port 8080.")

msg = input("Enter a message to send to server: ")
client.send(msg.encode())
print("Message sent to server.")

res = client.recv(1024).decode()
print("Recieved response: ", res)

client.close()