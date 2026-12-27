# Learning log
## 21 Dec 2026
- Created STM32CubeIDE empty project for STM32F407VGTx, build: 0 errors.
- Read the size table: text 652, data 0, bss 1568.
- Ran firmware in Renode with run.resc; confirmed PC in Flash.
- Bugs: typo "platform" instead of "platforms" in the Renode path;
  wrong GitHub username in the remote URL.
  
 ## 27 Dec 2026 - M1: register definitions

**What I did:**
- Built GPIO_TypeDef (10 registers) and RCC_TypeDef (23 registers, 7 reserved gaps).
- Added _Static_assert checks for offsets.
- Wrote main.c to enable the GPIOD clock, set PD12 as output, and set it high.

**Result:**
- Validated in Renode emulation: GPIOD ODR read back as 0x00001000.

**Mistakes and lessons:**
- Used the end of the address range instead of the start.
- Put gaps at the end of the struct instead of between registers.
- Typed Static_assert without the leading underscore.

**What I learned:**
- Every GPIO pin is controlled through memory-mapped registers. Each register sits at a fixed address (base address + offset), so writing to that address changes the hardware.
- I can model a peripheral's registers as a C struct placed over its base address. The members must follow the hardware order, with reserved gaps where the manual leaves holes, and volatile stops the compiler from skipping reads and writes.
- Peripherals are switched off at reset. I must enable the peripheral's clock in RCC first (for GPIOD, the bit in RCC_AHB1ENR). Only then do writes to the GPIO registers take effect.
- To configure a pin I clear its mode bits first, then set the value I want. To drive it high I set its bit in the output data register (ODR).
- _Static_assert with offsetof checks the struct layout at build time, so a wrong register order shows up as a build error.