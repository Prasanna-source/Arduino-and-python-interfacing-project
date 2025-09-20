import serial
import time

arduino=serial.Serial('COM4', 9600)
time.sleep(2)

print("Enter lights on to turn ON LED and lights off to turn OFF LED")

while 1:
    
    datafromUser=input()

    if datafromUser == 'light on':
        arduino.write(b'0')
        print("LED  turned ON")
    elif datafromUser == 'light off':
        arduino.write(b'1')
        print("LED turned OFF")


    
  
  
  
  
        



