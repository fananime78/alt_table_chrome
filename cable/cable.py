import serial
import time
import pyautogui
import pygetwindow as gw
import subprocess

com = "COM4"
port = 0
fenetre = "Google Chrome"
path = r"C:\Program Files\Google\Chrome\Application\chrome.exe"

def scan(logiciel, chemin_acces):
    for w in gw.getAllTitles():
        print(w)
        if logiciel in w:
            logiciel = w
            break
    if logiciel == fenetre:
        subprocess.Popen(chemin_acces)
        logiciel = "Nouvel onglet - Google Chrome"

try:
    port = serial.Serial(com, 9600, timeout=1)
    time.sleep(2)
    scan(fenetre, path)
except Exception as error:
    print(error)
    exit()

def retour():
    pyautogui.keyDown('alt')
    time.sleep(.2)
    pyautogui.press('tab')
    time.sleep(.2)
    pyautogui.keyUp('alt')

def changer(logiciel):
    windows = gw.getWindowsWithTitle(logiciel)
    if windows:
        win = windows[0]
        if win.isMinimized:
            win.restore()
        win.activate()

print(f"Port ouvert ? {port.is_open}")

try:
    while True:
        line = port.readline().decode().strip()
        print(line)
        if line == fenetre:
            #CHANGER
            changer(fenetre)
            while line!="RETOUR":
                line = port.readline().decode().strip()
                print(line)
                time.sleep(1)
            retour()
        time.sleep(.1)
finally:
    port.close()
    print("Port fermé proprement.")