# 8051 Embedded Systems Lab Experiments

A collection of **8051 Microcontroller (`AT89C51` / `reg51.h`)** Embedded C lab experiments developed in **Keil µVision** with **Proteus** circuit simulations.

## Tools & Requirements

- **IDE / Compiler:** Keil µVision (C51 toolchain)
- **Simulation:** Proteus Design Suite (`.pdsprj` files)
- **Target MCU:** Intel 8051 / `8051AH` (`<reg51.h>`)

## Experiments Index

| # | Experiment | Folder | Key Peripherals / Concepts | Proteus Sim |
|---|---|---|---|---|
| 01 | Add Two Numbers | [01_Add_Two_Numbers](./01_Add_Two_Numbers) | Basic arithmetic output on Port 1 (`P1`) | — |
| 02 | LED Blink | [02_LED_Blink](./02_LED_Blink) | Port 0 (`P0`) digital output & delay loop | Yes |
| 03 | Push Button LED | [03_Push_Button_LED](./03_Push_Button_LED) | Digital input (`P1.0`) controlling LED (`P2.0`) | Yes |
| 04 | Square Wave Generator | [04_Square_Wave_Generator](./04_Square_Wave_Generator) | Bit-banged square wave on `P1.0` | — |
| 05 | Timer0 Interrupt Toggle | [05_Timer0_Interrupt_Toggle](./05_Timer0_Interrupt_Toggle) | Timer0 Mode 1 (16-bit, 50 ms reload) ISR toggling `P1.5` (~1 s) | Yes |
| 06 | Seven-Segment Display | [06_Seven_Segment_Display](./06_Seven_Segment_Display) | 0–9 common-cathode counter on `P2` | Yes |
| 07 | 16×2 LCD Display | [07_16x2_LCD_Display](./07_16x2_LCD_Display) | 8-bit LCD interfacing (`P2` data, `P3` control) | Yes |
| 08 | 4×3 Keypad & LCD | [08_4x3_Keypad_LCD](./08_4x3_Keypad_LCD) | Matrix keypad scanning (`P1`) with LCD readout (`P2`/`P3`) | Yes |
| 09 | Stepper Motor Control | [09_Stepper_Motor_Control](./09_Stepper_Motor_Control) | 4-phase stepper drive on `P2` (wave, full, and half-drive) | Yes |
| 10 | ADC & LCD Interface | [10_ADC_LCD_Interface](./10_ADC_LCD_Interface) | 8-bit ADC (`P1` data, `P2.5`–`P2.7` control) with LCD output (`P3`) | Yes |

## How to Build & Simulate

1. Open any experiment's `.uvproj` file in **Keil µVision**.
2. Build the target (`Project -> Build Target` or `F7`) to generate the `.hex` file in that experiment's `Objects/` directory.
3. Open the corresponding `.pdsprj` file in **Proteus**.
4. Double-click the 8051 microcontroller component, load the generated `.hex` file, and run the simulation.

## Repository Structure

```text
.
├── STARTUP.A51                     # Shared 8051 startup assembly file
├── 01_Add_Two_Numbers/
├── 02_LED_Blink/
├── 03_Push_Button_LED/
├── 04_Square_Wave_Generator/
├── 05_Timer0_Interrupt_Toggle/
├── 06_Seven_Segment_Display/
├── 07_16x2_LCD_Display/
├── 08_4x3_Keypad_LCD/
├── 09_Stepper_Motor_Control/
├── 10_ADC_LCD_Interface/
├── .gitignore
└── README.md
```
