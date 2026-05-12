#include <BleKeyboard.h>//this includes the BLE keyboard library

BleKeyboard bleKeyboard("School Keyboard");

bool done = false;

void setup() {
  bleKeyboard.begin();
}

void loop() {

  // Wait until Chromebook connects
  if (bleKeyboard.isConnected() && !done) {

    // Wait 5 minutes after connection
    delay(30);//This here is how long the esp32 will wait after it is connected to the device to start its work.Simply change the number in the brackets to shorten/lenghten the time.Just a note it uses
    //miliseconds so 1 is not equal to 1 second,1000 is equal to 1 second.So 60000 is equal to 6 minutes

    // Open new Chrome tab (CTRL + T)This code is the code that opens the new chrometab
    bleKeyboard.press(KEY_LEFT_CTRL);
    bleKeyboard.press('t');
    delay(100);
    bleKeyboard.releaseAll();

    delay(500);

    // Set volume to max
    for (int i = 0; i < 30; i++) {
      bleKeyboard.write(KEY_MEDIA_VOLUME_UP);
      delay(50);
    }

    delay(300);

    // Focus address bar
    bleKeyboard.press(KEY_LEFT_CTRL);
    bleKeyboard.press('l');
    delay(100);
    bleKeyboard.releaseAll();

    delay(300);

    // Type the URL.You can change the url to what ever you want just read the disclamer below
    //## Disclaimer

    //Use this project responsibly.

   //Any URLs or content added by users are entirely their own responsibility. The author is not responsible for misuse or modified versions of this code.
    bleKeyboard.print("youtube.com/watch?v=Aq5WXmQQooo");

    delay(100);

    // Press Enter
    bleKeyboard.write(KEY_RETURN);

    done = true;
  }
}
