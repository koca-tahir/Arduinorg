\# 🎹 Arduino Mini Organ



A simple 4-button electronic organ project built with an Arduino UNO.



This project allows the user to play \*\*8 different musical notes\*\* using only four buttons and a passive mini speaker. The notes are generated using Arduino's built-in `tone()` function.



\## 🎵 Features



\- 4 physical buttons for note control

\- 8 different musical notes

\- Passive speaker sound output

\- Breadboard-based modular design

\- Simple and beginner-friendly Arduino project



\## 🔧 Components Used



\- Arduino UNO

\- Breadboard

\- Breadboard power supply module

\- Passive mini speaker

\- 4 push buttons

\- Resistors

\- Jumper wires



\## 🔌 Circuit Connections



| Component | Arduino Pin |

|---|---|

| Button 1 | D2 |

| Button 2 | D3 |

| Button 3 | D4 |

| Button 4 | D6 |

| Speaker (+) | D8 |

| Speaker (-) | GND |



\### Button Wiring



Each button uses a pull-down resistor configuration:



\- One side of the button is connected to \*\*5V\*\*

\- The button output is connected to an Arduino digital pin

\- A resistor connects the input pin to \*\*GND\*\*



This keeps the input signal LOW when the button is not pressed and HIGH when the button is pressed.



\## 🎼 Notes



Single button presses:



| Button | Note |

|---|---|

| Button 1 | C4 (Do) |

| Button 2 | D4 (Re) |

| Button 3 | E4 (Mi) |

| Button 4 | F4 (Fa) |



Button combinations:



| Combination | Note |

|---|---|

| Button 1 + Button 2 | G4 (Sol) |

| Button 1 + Button 3 | A4 (La) |

| Button 1 + Button 4 | B4 (Si) |

| Button 2 + Button 3 | C5 (High Do) |



\## ⚡ Circuit Diagram



!\[Circuit Diagram](images/circuit\_diagram.png)



\## 🚀 How It Works



1\. The Arduino reads the state of the four buttons.

2\. When a button is pressed, the corresponding frequency is sent to the speaker.

3\. When two buttons are pressed together, a different note combination is played.

4\. The passive speaker converts the generated frequency into sound.



\## 📂 Project Structure





\## 🔮 Future Improvements



Possible improvements:



\- Add an OLED display

\- Add more notes and octaves

\- Add recording and playback features

\- Add MIDI support

\- Create a piano-style keyboard layout



\## 👨‍💻 Author



Created with Arduino UNO and basic electronic components.



