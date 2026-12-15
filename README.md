# lafvin_epaper_display
Arduino driver for the LAFVIN 2.13 inch ePaper display. Based on the docs: https://lafvin-213inch-epaper-hat.readthedocs.io/en/latest/Tutorial/2.arduino.html.<br><br>
The main arduino script supports writing arbitrary strings to the display, currently only in size 12 font. Messages are loaded from `messages.cpp`, which is generated via the Python simulation `epd_simulator.py`. Fill in the message tables in `py_inc/messages.py` and run the simulator - advancing to a message appends the appropriate C++ code to display that message to `messages.cpp` and `messages.h`.<br><br>
Due to Arduino memory limitations, strings are written in chunks of four buffers. The Python simulation colour codes these buffers so it is evident where one ends and the other begins.

# Screenshot

<img src=./assets/screenshot.png></img>