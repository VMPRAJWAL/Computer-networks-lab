import socket

server = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
server.bind(('127.0.0.1', 8080))
server.listen(1)
print("Server is listening on port 8080...")

conn,address = server.accept()
print(f"Connection from {address} has been established!")

msg= conn.recv(1024).decode()
print("received message: ",msg)

msg= msg.upper();
print("Upercase message: ", msg)

conn.send(msg.encode())
print("Message sent back to client.")

conn.close()
server.close()