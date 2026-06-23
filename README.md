# Arduino SIM900D SMS Sender with LCD (Proteus Simulation)

This project demonstrates how to send an SMS using an **Arduino Uno**, a **SIM900D GSM module**, and a **16x2 LCD display** in Proteus.

The system waits for the user to press **'s'** from the Serial Monitor. Once received, the Arduino sends an SMS through the SIM900D module and displays the status on the LCD.

---

## Components Used

- Arduino Uno
- SIM900D GSM Module
- LM016L (16x2 LCD)
- SoftwareSerial Library
- LiquidCrystal Library
- Proteus Virtual Terminal

---

## Circuit Overview

- LCD Pins:
  - RS → Pin 2
  - EN → Pin 3
  - D4 → Pin 4
  - D5 → Pin 5
  - D6 → Pin 6
  - D7 → Pin 7

- SIM900D Connections:
  - Arduino Pin 9 → SIM900D TXD
  - Arduino Pin 10 → SIM900D RXD

Communication speed:

```cpp
9600 baud
```

---

## How It Works

1. The LCD initially displays:

```
Press s to send
message
```

2. The user types:

```
s
```

in the Serial Monitor.

3. Arduino sends the following AT commands:

```text
AT+CMGF=1
AT+CMGS="+972597776840"
```

4. The message:

```text
EID MUBARAK
```

is transmitted.

5. The LCD displays:

```text
Message Sent!
EID MUBARAK
```

6. The system returns to the idle screen.

---

## Project Screenshot

![Proteus Simulation](Images/simulation.png)

---

## Source Code

Main file:

```text
Arduino/simu03.ino
```

---

## Proteus Files

```text
Proteus/simu03.pdsprj
Proteus/GSM_LM016L_SIM900D.hex
```

---

## Libraries Used

```cpp
#include <SoftwareSerial.h>
#include <LiquidCrystal.h>
```

---

## Example Output

### LCD

```text
Message Sent!
EID MUBARAK
```

### SIM900D Terminal

```text
AT+CMGF=1
OK

AT+CMGS="+972597776840"
EID MUBARAK
```

---

# ✍️ Author

**Samer Alaa Abu Zaina**  
Computer Engineer | Flutter Developer

Profiles Links:
[GitHub Profile](https://github.com/SamerZaina) | [LinkeIn Profile](https://www.linkedin.com/in/samerabuzaina/) | [X Profile](https://x.com/SamerAbuZaina)
