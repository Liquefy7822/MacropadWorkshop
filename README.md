# ⚡ SPSST Pad (Bluetooth)

**Macropad Workshop 2027**

A 3-key macropad you solder yourself. Works over Bluetooth or USB-C.

By **Emmanuel, KaiHang, Keene, Barry and JunHee**. Based on the V1 macropad by **Jerry** ([jer123se12](https://github.com/jer123se12/MacropadWorkshop)).

![Front and back of the PCB](docs/pcb.png)

> ⚠️ **This Bluetooth version has not been built yet.** Order a few boards and test one fully before ordering for a whole workshop.

## 📦 What's here

| Folder | What's in it |
| :-- | :-- |
| `pcb/` | KiCad 8 project, parts list, JLCPCB files |
| `firmware/` | `spsst_pad.uf2` to flash, plus source |
| `lazercut-3mm/` | Acrylic case (resized for this version) |
| `docs/` | Build guide and pictures |
| `old/` | Earlier versions, including Jerry's RP2040 V5 |

## 🛠️ Parts for one pad

| Part | Qty | Notes |
| :-- | :-: | :-- |
| **SuperMini nRF52840** with pin headers | 1 | Sold as "nice!nano V2 compatible". Replaces the RP2040-Zero, which has no Bluetooth |
| USB-C data cable | 1 | Doesn't come with the SuperMini |
| MX-style switch + keycap | 3 | |
| PCB | 1 | `pcb/jlcpcb/Macropad workshop 2027.zip` |
| 3 mm acrylic: BottomPlate, TopPlate, TopSpacer, BottomSpacer | 1 each | **New files.** V5 acrylic doesn't fit |
| M2 × 8 mm standoff | 4 | |
| M2 × 5 mm screw | 8 | |
| Rubber feet, keychain | 4, 1 | |

Bluetooth works with the pad powered by USB, so a battery is optional.

**To add a battery**, each pad also needs a JST-PH 2-pin side-entry header, a 3.7 V LiPo **402020** (4 mm thick at most, 100 mAh+, with a protection board and PH2.0 plug), a **second BottomSpacer**, M2 × **10** mm standoffs instead of 8, and some Kapton and foam tape.

Full list: [`pcb/BOM.csv`](pcb/BOM.csv).

## 🏭 Order the PCB

Upload `pcb/jlcpcb/Macropad workshop 2027.zip` to JLCPCB: 2 layers, 1.6 mm. The board is just under 100 mm long. Everything is hand-soldered, so no assembly service is needed.

## 🔧 Build it

[![Build guide](docs/build-guide.png)](docs/build-guide.pdf)

**Picture guide: [PDF](docs/build-guide.pdf) · [editable slides](docs/build-guide.pptx).** The short version:

1. **Flash first.** Follow [`firmware/README.md`](firmware/README.md) and check the SuperMini shows up on Bluetooth *before* soldering it down. Clones are sometimes dead on arrival.
2. *(Battery only)* Solder the **battery plug (J1)** on the **back**, opening towards the keys. Trim its legs on the front.
3. **SuperMini** on the **front**, on its pin headers, chip side up, USB at the board edge. `B-` and `B+` are the pins next to the USB port. Solder all 26 pins from the back and **trim them short**.
4. **Switches and case:** follow steps 2 and 3 of the picture guide.
5. *(Battery only)* With the battery unplugged, check with a multimeter that `+` and `−` at J1 don't beep. Cover the trimmed pins with Kapton tape, then foam-tape the battery to the BottomPlate at the USB end.

### 🔋 Battery safety

- **Check the plug polarity on every battery.** Sellers wire PH2.0 plugs both ways round, and a reversed one can destroy the board. Red must meet the `+` printed on the back. Check with a multimeter, not just the wire colours.
- Pins must be trimmed and taped. A sharp pin can puncture a LiPo and start a fire.
- Don't use a battery that is puffy, dented or gets warm.
- There is no off switch. The pad sleeps after 15 minutes, and any key wakes it.

## 📶 Many pads in one room

Every nRF52840 chip already has its own Bluetooth address from the factory, so addresses don't clash. What would clash is the **name**, so the firmware adds the last 4 digits of the address: `SPSST Pad 3F2A`.

1. Plug your pad into your laptop by USB, open a text box, and press keys **1 + 2** together. It types its name. (If nothing appears, press **2 + 3** to switch to USB and try again.)
2. Write the 4 digits in the **MY ID** box on the back.
3. Pair with *your* name in the Bluetooth list, then press **2 + 3** to switch to Bluetooth.

Once paired, a slot refuses other devices, so nobody else can take over your pad. To pair a different device, press **1 + 3** for the next slot, or **1 + 2 + 3** to forget the current one (also remove the pad from the old device's Bluetooth list).

## 🎤 Slides

[Tokuyama workshop deck on Figma](https://www.figma.com/deck/mp2w5WsLxI17WH0gkSYnFw)
