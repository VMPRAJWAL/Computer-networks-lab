# Computer Networks Lab -- Code-Based Viva Notes

**Short answers for viva preparation**

These notes are organized around the programming and practical exercises
in the uploaded CN Lab Manual. Answers are kept short enough to speak
during a lab viva.

------------------------------------------------------------------------

## Exercise 2 -- IPv4 Address Class, Network ID and Host ID

### What the program does

It reads an IPv4 address, identifies its class using the first octet,
and separates the Network ID and Host ID for Class A, B and C.

### Viva questions

**1. What is an IPv4 address?**\
An IPv4 address is a 32-bit logical address used to identify a device on
an IP network. It is written as four decimal octets separated by dots.

**2. How many bits are present in an IPv4 address?**\
32 bits.

**3. What is an octet?**\
An octet is a group of 8 bits. An IPv4 address contains four octets.

**4. How do you identify the class of an IPv4 address?**\
By checking the value of its first octet.

  Class     First-octet range                   Default network portion
  ------- ------------------- -----------------------------------------
  A                    1--126                      First octet (8 bits)
  B                  128--191                First two octets (16 bits)
  C                  192--223              First three octets (24 bits)
  D                  224--239   Not divided into Network ID and Host ID
  E                  240--255   Not divided into Network ID and Host ID

**5. What is the Network ID?**\
The Network ID identifies the network to which the device belongs.

**6. What is the Host ID?**\
The Host ID identifies a particular device within that network.

**7. What are the default subnet masks for Classes A, B and C?**\
- Class A: `255.0.0.0` - Class B: `255.255.0.0` - Class C:
`255.255.255.0`

**8. Separate `130.45.151.154`.**\
The first octet is 130, so it belongs to Class B.\
Network ID: `130.45`\
Host ID: `151.154`

**9. Why does the program use `str[i] - '0'`?**\
It converts a digit character into its integer value.

**10. What is the purpose of `findClass()`?**\
It extracts the first octet, converts it into an integer and returns the
corresponding IP class.

**11. What is the purpose of `separate()`?**\
It separates and prints the Network ID and Host ID based on the
identified class.

**12. Why are Classes D and E not separated into Network ID and Host ID
in this program?**\
Because the manual's program treats them as classes that are not divided
into Network ID and Host ID.

------------------------------------------------------------------------

## Exercise 3 -- CRC Code Generation

### What the program does

It accepts a binary data string and a divisor, appends zero bits to the
data, performs modulo-2 division using XOR, and prints the CRC
remainder.

### Viva questions

**1. What is CRC?**\
CRC stands for Cyclic Redundancy Check. It is an error-detection
technique used to detect changes in transmitted data.

**2. Why is CRC used?**\
To detect errors that may occur during data transmission.

**3. What is a divisor in CRC?**\
The divisor is the predefined binary generator polynomial used for
modulo-2 division.

**4. What is the CRC remainder?**\
It is the remainder obtained after dividing the augmented data by the
generator divisor. It is used as the CRC bits.

**5. Why are zeros appended to the data?**\
If the divisor has `r + 1` bits, `r` zeros are appended, where `r` is
the degree of the generator polynomial.

**6. What is modulo-2 division?**\
It is binary division performed without carries or borrows. Subtraction
is replaced by XOR.

**7. What is XOR?**\
XOR gives 1 when the two input bits are different and 0 when they are
the same.

    A   B   A XOR B
  --- --- ---------
    0   0         0
    0   1         1
    1   0         1
    1   1         0

**8. Which C operator is used for XOR?**\
The bitwise XOR operator is `^`. In the manual's program, XOR is
implemented using a conditional expression that compares two characters.

**9. Why does the program use `strlen()`?**\
To find the length of the data, divisor and dividend strings.

**10. Why does the program use `strcpy()`?**\
To copy one string into another.

**11. Why does the program use `strcat()`?**\
To append zeros to the data string.

**12. What is the use of `temp[]`?**\
It stores a working copy of the augmented dividend while modulo-2
division is performed.

**13. What does this expression do?**

`(temp[i+j] == divisor[j]) ? '0' : '1'`

It performs XOR on the two binary characters: equal bits produce 0 and
different bits produce 1.

**14. What is the sample output in the manual?**\
For data `1101011011` and divisor `10011`, the CRC remainder is `1110`.

**15. Does the displayed sample program verify a received frame for
errors?**\
The exercise statement mentions error detection, but the sample code
shown in the manual only generates and prints the CRC remainder. It does
not show a separate received-frame verification step.

**16. How can CRC detect an error at the receiver?**\
The receiver divides the received codeword by the same generator. A
non-zero remainder indicates an error; a zero remainder means no error
was detected.

------------------------------------------------------------------------

## Exercise 4 -- Distance Vector Routing using Bellman-Ford Algorithm

### What the program does

It calculates the shortest distance from each router to every other
router using the cost matrix and repeatedly updates routes when a
shorter path is found.

### Viva questions

**1. What is routing?**\
Routing is the process of selecting a path for packets to travel from
source to destination across networks.

**2. What is Distance Vector Routing (DVR)?**\
It is a routing method in which each router maintains a table of
distances to destinations and shares routing information with its
neighbours.

**3. Which algorithm is used in this experiment?**\
Bellman-Ford algorithm.

**4. What is the Bellman-Ford algorithm?**\
It is an algorithm used to find shortest paths from a source node to
other nodes in a weighted graph. It can also handle negative edge
weights when there are no reachable negative-weight cycles.

**5. What is a cost matrix?**\
A cost matrix represents the direct link cost between pairs of routers
or nodes.

**6. What does a zero in the diagonal of the cost matrix represent?**\
The cost from a node to itself is zero.

**7. What is a distance vector table?**\
It stores the current minimum known distance from a router to every
destination.

**8. What is the purpose of `struct node` in the program?**\
It groups the distance array and next-hop/route information for each
router.

**9. What does `dist[]` store?**\
The current known distance from a router to each destination.

**10. What does `from[]` store?**\
The next-hop or route information used to reach each destination, as
represented by the manual's program.

**11. Why are three loops used with `i`, `j` and `k`?**\
They examine each source router, each destination and each possible
intermediate router.

**12. What does this condition mean?**

`rt[i].dist[j] > costmat[i][k] + rt[k].dist[j]`

It checks whether reaching destination `j` through router `k` gives a
shorter distance from router `i`.

**13. Why is `count` initialized to zero in each iteration?**\
To track whether any route was updated during that iteration.

**14. Why does the program use `do-while(count != 0)`?**\
It repeats route updates while at least one distance improves. It stops
when no route changes.

**15. What is convergence in routing?**\
Convergence occurs when routers' routing information has stabilized and
no further route updates are needed.

**16. What is the sample cost matrix in the manual?**\
For three nodes:

``` text
0 2 7
2 0 1
7 1 0
```

**17. What is the shortest distance from Router 1 to Router 3 in that
example?**\
3, through Router 2: cost 2 + cost 1.

**18. What is the difference between static and dynamic routing?**\
Static routing is configured manually. Dynamic routing updates routes
automatically using routing protocols.

------------------------------------------------------------------------

## Exercise 5 -- TCP Client-Server Program

### What the program does

The server listens for a client connection. The client sends a message,
the server converts it to uppercase and sends the modified message back.

### Viva questions

**1. What is TCP?**\
TCP stands for Transmission Control Protocol. It is a
connection-oriented transport-layer protocol that provides reliable and
ordered data delivery.

**2. What is a client?**\
A client is a program or device that requests a service from a server.

**3. What is a server?**\
A server is a program or device that listens for requests and provides
services to clients.

**4. What is a socket?**\
A socket is an endpoint used for communication between two programs over
a network.

**5. What is a socket address?**\
It identifies a communication endpoint using an IP address and a port
number.

**6. What is a port number?**\
A port number identifies a particular application or service on a
device.

**7. What is the purpose of `socket()`?**\
It creates a socket endpoint for network communication.

**8. What is the purpose of `bind()`?**\
It assigns a local IP address and port number to the server socket.

**9. What is the purpose of `listen()`?**\
It marks the server socket as ready to accept incoming connection
requests.

**10. What is the purpose of `accept()`?**\
It accepts an incoming client connection and returns a new socket for
communication with that client.

**11. What is the purpose of `connect()`?**\
It allows the client to request a connection to the server.

**12. What are `send()` and `recv()` used for?**\
`send()` transmits data through a socket, and `recv()` receives data
from a socket.

**13. Why does the server convert the message to uppercase?**\
It is the processing operation required by the experiment before sending
the response back to the client.

**14. Which C function converts a character to uppercase?**\
`toupper()` from the `ctype.h` header.

**15. What is the purpose of `close()`?**\
It closes a socket and releases the associated resource.

**16. What is the sequence of operations on the server side?**\
`socket()` → `bind()` → `listen()` → `accept()` → receive data → convert
to uppercase → send response → close socket.

**17. What is the sequence on the client side?**\
`socket()` → `connect()` → send message → receive response → close
socket.

**18. Is TCP connection-oriented or connectionless?**\
Connection-oriented.

**19. What is the difference between TCP and UDP?**\
TCP provides reliable, ordered, connection-oriented delivery. UDP is
connectionless and does not guarantee delivery or order.

**20. What is the three-way handshake in TCP?**\
It establishes a TCP connection using SYN, SYN-ACK and ACK messages.

------------------------------------------------------------------------

## Exercise 7 -- Sliding Window Protocol

### What the program does

It simulates a sliding window for sending packets. It uses a random
value to represent ACK, timeout or transmission error and displays the
current window.

### Viva questions

**1. What is the Sliding Window Protocol?**\
It is a flow-control protocol that allows multiple frames to be sent
before receiving acknowledgements.

**2. Why is it called a sliding window?**\
Because the sender's window moves forward as frames are acknowledged.

**3. What is the purpose of the sending window?**\
It holds the frames that the sender is allowed to send before receiving
acknowledgements.

**4. What is the purpose of the receiving window?**\
It represents the frames that the receiver can accept at a time.

**5. What is an ACK?**\
ACK stands for acknowledgement. It indicates that a frame or packet has
been received as expected.

**6. What is a timeout?**\
A timeout occurs when an acknowledgement is not received within the
expected time.

**7. What is Go-Back-N ARQ?**\
If an acknowledgement is not received, Go-Back-N retransmits the
unacknowledged frame and all subsequent frames in the window.

**8. What is Selective Repeat ARQ?**\
It retransmits only the lost or erroneous frames. Correctly received
frames are buffered.

**9. What is the difference between Go-Back-N and Selective Repeat?**\
Go-Back-N retransmits from the missing frame onward, while Selective
Repeat retransmits only the missing or erroneous frames.

**10. What is the purpose of `a[100]` in the C program?**\
It stores the packet numbers.

**11. What do `f` and `e` represent in the manual's program?**\
They represent the front and end array indices of the current window.

**12. What is the purpose of `printing()`?**\
It prints the packets between the front and end indices of the current
window.

**13. What does `rand() % 3` generate?**\
It generates one of three values: 0, 1 or 2.

**14. What do the random values represent in the program?**\
- 0: ACK received - 1: Timeout - 2: Transmission error

**15. What happens when an ACK is received?**\
The front index advances. If more packets remain, the end index advances
and a new packet is added to the window.

**16. What happens during timeout or transmission error in the manual's
sample code?**\
The program prints the message and current window. These branches do not
implement actual retransmission.

**17. What is the purpose of `f++`?**\
It moves the front of the window to the next packet.

**18. What is the purpose of `e++`?**\
It moves the end index forward to include the next packet in the window.

**19. What is the purpose of `break`?**\
It immediately terminates the loop when the final packet is
acknowledged.

**20. What is the purpose of `count`?**\
It tracks ACK progress in the sample program and helps decide when the
final window is being processed.

**21. What is ARQ?**\
ARQ stands for Automatic Repeat reQuest. It uses acknowledgements and
retransmissions to support reliable data transfer.

**22. Is the manual's sample program a complete implementation of
Selective Repeat ARQ?**\
No. It is a simplified simulation of window movement and random ACK,
timeout and error events. It does not implement actual selective
retransmission.

------------------------------------------------------------------------

## Extra Code and Practical Viva

### C programming questions

**1. What is `#include <stdio.h>` used for?**\
It provides standard input/output functions such as `printf()` and
`scanf()`.

**2. What is `#include <stdlib.h>` used for?**\
It provides utility functions such as `rand()` and `exit()`.

**3. What is `#include <string.h>` used for?**\
It provides string functions such as `strlen()`, `strcpy()` and
`strcat()`.

**4. What is an array?**\
An array stores multiple values of the same data type under one variable
name.

**5. What is a function?**\
A function is a reusable block of code that performs a specific task.

**6. What is a structure?**\
A structure is a user-defined data type that groups variables of
different data types under one name.

**7. What is the difference between `while` and `do-while`?**\
A `while` loop checks its condition before executing. A `do-while` loop
executes at least once before checking the condition.

**8. What does `return 0` mean in `main()`?**\
It indicates that the program has completed successfully.

**9. What is the difference between `=` and `==`?**\
`=` assigns a value. `==` compares two values.

**10. What is the purpose of `&` in `scanf()`?**\
It gives the address of a variable so that `scanf()` can store the input
in it.

------------------------------------------------------------------------

## Last-Minute Priority List

If you have very little time, prepare these first:

1.  **IPv4:** IP classes, ranges, Network ID and Host ID.
2.  **CRC:** XOR table, why zeros are appended, divisor, remainder and
    sample output.
3.  **Distance Vector:** cost matrix, distance vector, Bellman-Ford
    update condition and convergence.
4.  **TCP Client-Server:** socket, bind, listen, accept, connect, send
    and recv sequence.
5.  **Sliding Window:** ACK, timeout, `f`, `e`, `count`, Go-Back-N and
    Selective Repeat.

**Viva tip:** Give a direct definition first, then one purpose or
example. If asked about a line of code, explain what the variable or
function does in that particular program.
