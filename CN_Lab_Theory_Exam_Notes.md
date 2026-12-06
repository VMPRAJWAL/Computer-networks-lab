# Computer Networks Lab -- Theory Exam Notes

**Quick revision notes for the lab examination**

> Write the definitions and points below in the exam. For
> procedure-based questions, write the steps in order. The Wireshark and
> spam-email sections follow the CN Lab Manual. The Cisco Packet Tracer
> section is a short general-purpose note; the manual copy available
> here describes EstiNet rather than Cisco Packet Tracer.

------------------------------------------------------------------------

## 1. OSI Reference Model

### Definition

The **OSI (Open Systems Interconnection) model** is a seven-layer
reference model that explains how data is transmitted from one computer
to another over a network. Each layer performs a specific function and
provides services to the layer above it.

### Seven layers of the OSI model

  -----------------------------------------------------------------------------
  Layer (top to     Main function           Examples of       Devices or
  bottom)                                   protocols /       components
                                            standards         
  ----------------- ----------------------- ----------------- -----------------
  7\. Application   Provides network        HTTP, FTP, SMTP,  Computers,
                    services directly to    POP3              phones, servers
                    user applications, such                   
                    as email and file                         
                    transfer.                                 

  6\. Presentation  Handles data            ASCII, JPEG, GIF, Gateway
                    translation,            WAV               
                    encryption/decryption                     
                    and compression.                          

  5\. Session       Establishes, maintains  RPC, NFS          Gateway
                    and synchronizes                          
                    communication sessions                    
                    between systems.                          

  4\. Transport     Provides                TCP, UDP          Gateway, firewall
                    process-to-process                        
                    delivery; performs                        
                    segmentation,                             
                    reassembly, error                         
                    control and flow                          
                    control.                                  

  3\. Network       Delivers packets from   IP, ICMP          Router
                    source to destination                     
                    across networks;                          
                    performs logical                          
                    addressing and routing.                   

  2\. Data Link     Transfers frames        Ethernet, Wi-Fi,  Switch, bridge,
                    between directly        PPP, HDLC         NIC
                    connected devices;                        
                    provides physical                         
                    addressing, error                         
                    control, flow control                     
                    and access control.                       

  1\. Physical      Transmits raw bits      Ethernet physical Hub, repeater,
                    through a physical      standards, cables cables, antennas
                    medium; defines                           
                    transmission rate, bit                    
                    synchronization and                       
                    transmission mode.                        
  -----------------------------------------------------------------------------

### Functions of each layer -- short exam answers

1.  **Application layer:** Provides network services to the user,
    including email, file transfer, remote access and directory
    services.
2.  **Presentation layer:** Ensures that information exchanged between
    systems is in a usable format. Its functions are translation,
    encryption and compression.
3.  **Session layer:** Acts as a dialog controller. It establishes,
    maintains and synchronizes communication sessions and can add
    checkpoints.
4.  **Transport layer:** Provides process-to-process delivery. It
    performs segmentation, reassembly, connection control, error control
    and flow control.
5.  **Network layer:** Provides source-to-destination packet delivery
    across multiple networks using logical addressing and routing.
6.  **Data Link layer:** Converts raw transmission into a reliable link.
    It divides bits into frames and provides physical addressing, error
    control, flow control and access control.
7.  **Physical layer:** Transmits a bit stream over the physical medium.
    It deals with transmission rate, bit synchronization, topology and
    transmission mode.

### Important devices

-   **Repeater:** Regenerates a signal before it becomes weak or
    corrupted.
-   **Bridge:** Connects LAN segments and filters frames using MAC
    addresses.
-   **Switch:** Connects devices in a LAN and forwards frames using MAC
    addresses.
-   **Router:** Connects networks and forwards packets using IP
    addresses and a routing table.
-   **Gateway:** Connects systems using different protocols and can
    interpret application messages.
-   **NIC (Network Interface Card):** Hardware that connects a computer
    to a network.
-   **Hub:** Sends incoming signals to all other ports.
-   **Firewall:** Prevents unauthorized access to or from a network
    using security rules such as packet filtering.
-   **Brouter:** Works as both a bridge and a router.

### OSI model -- data units

-   Application, Presentation, Session: Data
-   Transport: Segment (TCP) / Datagram (UDP)
-   Network: Packet
-   Data Link: Frame
-   Physical: Bits

**Memory order (top to bottom):** Application, Presentation, Session,
Transport, Network, Data Link, Physical.

------------------------------------------------------------------------

## 2. Wireshark -- Capture and Analyze Packets

### Definition

**Wireshark** is a free and open-source network protocol analyzer used
to capture and inspect network packets. It is useful for network
troubleshooting, packet analysis, protocol development and education. It
was originally named **Ethereal** and was renamed Wireshark in May 2006.

### Aim

To capture network packets, apply filters and inspect Ethernet, IP, TCP
and UDP headers using Wireshark.

### Procedure

1.  Open Wireshark.
2.  Select the active network interface, such as Wi-Fi or Ethernet.
3.  Click **Start Capturing Packets**.
4.  Generate network traffic by opening a website or executing
    `ping www.google.com` in the command prompt.
5.  After capturing packets for a few seconds, click **Stop**.
6.  Apply the required display filters.
7.  Select a packet and expand the relevant protocol section to inspect
    its header fields.

### Important display filters

  Filter   Purpose
  -------- -----------------------
  `tcp`    Displays TCP packets
  `udp`    Displays UDP packets
  `dns`    Displays DNS packets
  `http`   Displays HTTP packets
  `icmp`   Displays ICMP packets

### Headers and fields to observe

**A. Ethernet II header** - Destination MAC address - Source MAC
address - Type field

**B. IPv4 header** - Version - Header length - Total length - TTL (Time
To Live) - Protocol - Source IP address - Destination IP address

**C. TCP header** - Source port - Destination port - Sequence number -
Acknowledgement number - Window size - TCP flags: SYN, ACK, FIN and RST

**D. UDP header** - Source port - Destination port - Length - Checksum

### What is a packet filter?

A packet filter is used to display only packets matching a specified
condition. For example, entering `tcp` in the display filter bar
displays TCP packets.

### What is the difference between capture and display filters?

-   **Capture filter:** Decides which packets are collected during
    capture.
-   **Display filter:** Selects which already-captured packets are shown
    on the screen.

### Result

Packets were captured successfully, and Ethernet, IPv4, TCP and UDP
header details were inspected using Wireshark.

------------------------------------------------------------------------

## 3. Spam Email Detection / Email Protection

### Definition

A **spam email** is an unwanted or unsolicited email, often sent in
bulk. Some spam emails contain phishing links or malicious attachments
designed to steal personal information or harm a computer.

### Aim

To analyze an email and determine whether it is spam or legitimate by
checking the sender, subject, content, links, attachments and email
headers.

### Procedure

1.  **Open the email:** Log in to the email account, open the email and
    read its subject.
2.  **Verify sender information:** Check the sender's email address,
    verify the domain and look for spelling variations.
3.  **Examine the subject line:** Look for suspicious phrases such as
    "URGENT ACTION REQUIRED", "Your Account Will Be Suspended" or "You
    Won a Prize".
4.  **Inspect email content:** Check for grammatical mistakes, unusual
    requests, threatening language and unrealistic financial offers.
5.  **Analyze hyperlinks:** Hover over links without clicking. Compare
    the displayed URL with the actual destination URL.
6.  **Check attachments:** Be careful with suspicious file types such as
    `.exe`, `.bat`, `.scr` and `.zip`. Do not open unknown attachments.
7.  **Examine email headers:** Check sender IP address and mail server
    details for possible spoofing.
8.  **Classify the email:** Based on the observations, classify it as
    **Spam** or **Legitimate**.

### Indicators of a spam email

-   Unknown or suspicious sender address.
-   Misspelled or misleading domain name.
-   Urgent or threatening subject line.
-   Poor grammar and spelling.
-   Requests for passwords, banking details or personal information.
-   Links whose actual destination differs from the displayed link.
-   Unexpected or suspicious attachments.
-   Unrealistic prizes, offers or financial promises.

### Example

-   Legitimate-looking address: `support@amazon.com`
-   Suspicious address: `support@amaz0n-security.com`

The second address uses a zero in place of the letter "o", which may
indicate an attempt to imitate a genuine domain.

### Sample analysis

-   Subject: "URGENT! Verify Your Bank Account Immediately"
-   Sender: `security-update@bank-secure-login.net`
-   Message: Claims that the account will be suspended and asks the user
    to verify details immediately.
-   Link: `http://bank-verification-security.net`

**Observation:** The sender is suspicious, the subject is threatening,
the link is misleading and the message requests personal information.

**Result:** SPAM EMAIL.

**Reason:** It appears to be a phishing attempt to steal banking
credentials.

### How can we protect ourselves from spam emails?

1.  Do not open suspicious links or attachments.
2.  Verify the sender's email address and domain.
3.  Never share passwords, OTPs or banking details through suspicious
    emails.
4.  Mark suspicious messages as spam or phishing.
5.  Use spam filters and keep security software updated.

------------------------------------------------------------------------

## 4. Cisco Packet Tracer

> This is a general short answer for Cisco Packet Tracer. The CN Lab
> Manual available for this preparation contains an EstiNet simulation
> exercise, not a Cisco Packet Tracer experiment.

### Definition

**Cisco Packet Tracer** is a network simulation and visualization tool
used to design, build, configure and troubleshoot computer networks
virtually without requiring physical networking devices.

### Uses

1.  Create wired and wireless network topologies.
2.  Connect PCs, switches, routers, servers and other network devices.
3.  Configure IP addresses and network devices.
4.  Test connectivity using commands such as `ping`.
5.  Observe how packets travel through a network using Simulation Mode.
6.  Practise networking concepts in a virtual environment.

### Basic procedure to create and test a simple LAN

1.  Open Cisco Packet Tracer.
2.  Drag and place two or more PCs and one switch in the workspace.
3.  Connect each PC to the switch using **Copper Straight-Through**
    cables.
4.  Open each PC and select **Desktop → IP Configuration**.
5.  Assign IP addresses in the same network, for example:
    -   PC0: `192.168.1.1`
    -   PC1: `192.168.1.2`
    -   Subnet mask for both: `255.255.255.0`
6.  Open **Desktop → Command Prompt** on PC0.
7.  Execute `ping 192.168.1.2`.
8.  If the devices are configured correctly, replies are received from
    PC1.
9.  Use **Simulation Mode** to observe packet movement.

### Important terms

-   **Topology:** Arrangement of devices and connections in a network.
-   **Simulation Mode:** Displays packet movement step by step.
-   **Realtime Mode:** Shows network activity as it occurs.
-   **Ping:** Tests connectivity between two devices using ICMP.
-   **IP address:** Logical address used to identify a device on an IP
    network.
-   **Subnet mask:** Identifies the network and host portions of an IP
    address.
-   **Switch:** Connects devices within a LAN.
-   **Router:** Connects different networks and forwards packets between
    them.

### Result

A simple LAN was created in Cisco Packet Tracer, IP addresses were
configured and connectivity was verified using the ping command.

------------------------------------------------------------------------

## 5. Quick Viva Questions and Answers

**1. What is a network?**\
A network is a group of interconnected devices that communicate and
share data and resources.

**2. What is a protocol?**\
A protocol is a set of rules that governs communication between devices
in a network.

**3. What is the OSI model?**\
It is a seven-layer reference model that explains network communication.

**4. Which layer is responsible for routing?**\
Network layer.

**5. Which layer uses MAC addresses?**\
Data Link layer.

**6. Which layer uses port numbers?**\
Transport layer.

**7. What is the difference between TCP and UDP?**\
TCP is connection-oriented and provides reliable, ordered delivery. UDP
is connectionless and does not guarantee delivery or order.

**8. What is an IP address?**\
An IP address is a logical address used to identify a device on an IP
network.

**9. What is a MAC address?**\
A MAC address is a hardware address used to identify a network interface
on a local network.

**10. What is DNS?**\
DNS (Domain Name System) translates domain names into IP addresses.

**11. What is HTTP?**\
HTTP (Hypertext Transfer Protocol) is used for communication between web
clients and web servers.

**12. What is ICMP?**\
ICMP is used for network error reporting and diagnostic operations such
as ping.

**13. What is Wireshark?**\
Wireshark is a free and open-source tool used to capture and analyze
network packets.

**14. What is a packet?**\
A packet is a unit of data transmitted at the Network layer.

**15. What is phishing?**\
Phishing is an attempt to trick users into revealing sensitive
information through fake messages or websites.

**16. What is email spoofing?**\
Email spoofing is the act of forging sender information to make an email
appear to come from another source.

**17. What is a firewall?**\
A firewall monitors and filters network traffic according to security
rules to prevent unauthorized access.

**18. What is a switch?**\
A switch connects devices in a LAN and forwards frames based on MAC
addresses.

**19. What is a router?**\
A router connects different networks and forwards packets based on IP
addresses.

**20. What is the purpose of the ping command?**\
It checks whether another device is reachable over an IP network.

**21. What is a network topology?**\
It is the physical or logical arrangement of devices and links in a
network.

**22. What is the difference between Realtime and Simulation Mode in
Packet Tracer?**\
Realtime Mode shows network activity normally, whereas Simulation Mode
allows packet movement to be observed step by step.

------------------------------------------------------------------------

## Last-Minute Revision

  -----------------------------------------------------------------------
  Topic                               Must remember
  ----------------------------------- -----------------------------------
  OSI                                 Seven layers, functions, protocols
                                      and devices

  Wireshark                           Capture → Generate traffic → Stop →
                                      Filter → Inspect headers

  Wireshark filters                   `tcp`, `udp`, `dns`, `http`, `icmp`

  Spam email                          Sender → Subject → Content → Links
                                      → Attachments → Headers →
                                      Classification

  Packet Tracer                       Place devices → Connect → Configure
                                      IP → Ping → Observe simulation
  -----------------------------------------------------------------------

**Exam tip:** For a 5-mark theory question, write the definition, aim
(if it is an experiment), 5--8 clear points or procedure steps, and the
result. Keep the answer neat and use headings.
