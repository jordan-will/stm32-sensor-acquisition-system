# STM32 Sensor Acquisition System

Firmware project implementing a basic **sensor acquisition pipeline** using an STM32 microcontroller.

The system periodically samples an analog signal using a hardware timer, processes the signal with a **Moving Average digital filter**, and transmits both raw and filtered values through UART for monitoring and debugging.

This project demonstrates fundamental concepts commonly used in embedded firmware development such as **ADC acquisition, timer interrupts, digital filtering, and serial communication**.

<p align="center">
  <img src="demo.gif" alt="System Demo" width="600"/>
</p>


# System Architecture

The data acquisition pipeline follows this structure:

Timer → ADC → Moving Average Filter → UART

1. **Timer (TIM14)** triggers periodic sampling
2. **ADC** reads the analog sensor value
3. **Digital filter** smooths the signal (Moving Average)
4. **UART** sends the raw and filtered values for monitoring


# Features

* Periodic sensor sampling using **hardware timer interrupts**
* Analog signal acquisition using **ADC**
* **Moving Average digital filter** (window size = 8)
* **UART debug output** for real-time monitoring
* Modular code structure with separated filtering module
* Low computational cost filtering suitable for microcontrollers


# Target Hardware

Microcontroller:

STM32C031C6

Peripherals used:

* ADC1 – Analog sensor acquisition
* TIM14 – Periodic sampling trigger
* USART2 – Serial communication
* GPIO – Debug LED


# Example Output (UART)

Example serial output while adjusting the potentiometer:

RAW: 544  FILTERED: 544
RAW: 544  FILTERED: 544
RAW: 1881 FILTERED: 711
RAW: 2942 FILTERED: 1010
RAW: 2942 FILTERED: 1610
RAW: 2942 FILTERED: 2209
RAW: 2942 FILTERED: 2942

The filtered value gradually converges to the raw signal, demonstrating the smoothing behavior of the Moving Average filter.


# Digital Filter Implementation

The system uses a **Moving Average filter with a window size of 8 samples**.

Algorithm:

1. Remove the oldest sample from the sum
2. Insert the new sample
3. Update the accumulated sum
4. Compute the average

This implementation runs in **O(1) time**, making it efficient for real-time embedded systems.


# Tools Used

Development environment:

* STM32CubeIDE
* STM32CubeMX

Firmware framework:

* STM32 HAL drivers


# Concepts Demonstrated

This project demonstrates important embedded systems concepts:

* Interrupt-driven firmware design
* Periodic sampling using hardware timers
* Analog signal acquisition
* Digital signal filtering
* Embedded serial debugging


# Possible Improvements

Potential extensions for future versions:

* Non-blocking UART transmission
* DMA-based ADC acquisition
* Additional digital filters (EMA, IIR)
* Sensor calibration
* Data logging

## Online Simulation

You can run this project online using Wokwi:

[Wokwi Silumation](https://wokwi.com/projects/458669452149616641)


Steps:

1. Download the sensor_acquisition_system.elf file to the simulation folder.
2. Copy the wokwi_diagram.json on simulation folde (optional).
3. Copy the contents of the wokwi_diagram.json file (optional).
4. Press F1 and upload the sensor acquisition system.elf file.
5. The simulation will start automatically.

# Author

Jordan Willian Marques Pereira

Contact: jordan.willian.mp@gmail.com

Embedded Systems and Firmware Development
