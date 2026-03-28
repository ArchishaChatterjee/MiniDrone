
/* 
3 PID Loops : Roll, Pitch, Yaw

Error = Setpoint - Measured angle
Output = PID(Error)

MAIN PARTS : 
1. Basic PID formula to account for erros
2. Codes for each individual axis (Roll, Pitch, Yaw)
3. Sesnor inputs from IMU
4. Write the Setpoints (Required values)
5. Main Control Loop (Computing the PID Outputs)
6. Motor Mixing (all 3 axis controls go into each of the 4 motors with different signs +/- according to their vector direction)
7. Clamping the outputs (So they don't go over the maximum range)
8. Adding an integral windup protection value
9. Changing the sensor input time for dt to make it as instantaneous as possible.
10. ESP32 PWM Setup
*/
