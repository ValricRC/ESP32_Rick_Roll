#include <BleKeyboard.h>

BleKeyboard bleKeyboard("School Keyboard");

bool done = false;

void setup() {
  bleKeyboard.begin();
}

void loop() {

  // Wait until Chromebook connects
  if (bleKeyboard.isConnected() && !done) {

    // Wait 5 minutes after connection
    delay(30);

    // Open new Chrome tab (CTRL + T)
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

    // Type Rickroll URL
    bleKeyboard.print("youtube.com/watch?v=Aq5WXmQQooo");

    delay(100);

    // Press Enter
    bleKeyboard.write(KEY_RETURN);

    done = true;
  }
}