# ⚡ SPSST Pad (Bluetooth)

A 3-key macropad you solder yourself. Works over Bluetooth or USB-C.

By **Emmanuel, KaiHang, Keene, Barry and JunHee**. Based on the V1 macropad by **Jerry** ([jer123se12](https://github.com/jer123se12/MacropadWorkshop)). Back artwork by Leroy.

![Front and back of the PCB](docs/pcb.png)

> ⚠️ **This Bluetooth version has not been built yet.** Order a few boards and test one fully before ordering for a whole workshop.

## 📦 What's here

| Folder | What's in it |
| :-- | :-- |
| `pcb/` | KiCad 8 project, parts list, JLCPCB files |
| `firmware/` | `spsst_pad.uf2` to flash, plus source |
| `lazercut-3mm/` | Acrylic case (same files as before) |
| `old/` | Earlier versions, including Jerry's RP2040 V5 |

## 🛠️ Parts for one pad

| Part | Qty | Notes |
| :-- | :-: | :-- |
| Seeed XIAO **nRF52840**, no headers | 1 | Replaces the RP2040-Zero, which has no Bluetooth |
| MX-style switch + keycap | 3 | Same as before |
| PCB | 1 | `pcb/jlcpcb/GERBER-spsst-pad.zip` |
| 3 mm acrylic: BottomPlate, TopPlate, TopSpacer | 1 each | Same as before |
| 3 mm acrylic: BottomSpacer | **2** | Was 1 |
| M2 × 10 mm standoff | 4 | Was M2 × 8 |
| M2 × 6 mm screw | 8 | Same as before |
| Slide switch, C&K OS102011MS2QN1 | 1 | Battery on/off |
| JST-PH 2-pin header, S2B-PH-K-S | 1 | Battery plug |
| 3.7 V LiPo **402020**, 100 mAh+, JST-PH, with protection board | 1 | Max 4.5 mm thick |
| Kapton tape + thin foam tape | a bit | Insulates the battery |

Part numbers are in [`pcb/BOM.csv`](pcb/BOM.csv).

**No battery?** Bluetooth still works with the pad powered by USB. Skip the last four rows, and use 1 BottomSpacer with M2 × 8 standoffs.

## 🏭 Order the PCB

Upload `pcb/jlcpcb/GERBER-spsst-pad.zip` to JLCPCB: 2 layers, 1.6 mm. Everything is hand-soldered, so no assembly service is needed.

## 🔧 Build it

1. **Flash first.** Follow [`firmware/README.md`](firmware/README.md) and check the XIAO shows up on Bluetooth *before* soldering it down.
2. **Battery plug (J1)** on the **back**, opening towards the USB end. Then the **slide switch (SW4)** on the **front**. Trim the legs.
3. **XIAO** on the **front**, lying **flat** in the corner marks, USB at the board edge. Tack one corner, straighten it, then solder all 14 edge pads.
4. **Battery pads:** flip the board and fill the two slots under the XIAO with solder until it reaches the pads on the module. Trim or flatten anything that sticks out.
5. **Check with a multimeter, battery unplugged:** no beep between `+` and `−` at J1, with the switch ON and then OFF.
6. **Switches and case** as in the [V5 picture guide](old/hardware/V5/instructions.png), with the extra BottomSpacer. Ignore its microcontroller step.
7. **Battery:** cover the joints behind the XIAO with Kapton tape, then foam-tape the battery to the BottomPlate, beside J1.

### 🔋 Battery safety

- **Check the plug polarity on every battery.** Sellers wire JST-PH plugs both ways round, and a reversed one can destroy the XIAO. Red must meet the `+` printed on the back. Check with a multimeter, not just the wire colours.
- Don't use a battery that is puffy, dented or gets warm.
- It charges from USB only while the slide switch is **ON**.

## 📶 Many pads in one room

Every XIAO already has its own Bluetooth address from the factory, so addresses don't clash. What would clash is the **name**, so the firmware adds the last 4 digits of the address: `SPSST Pad 3F2A`.

1. Plug your pad into your laptop by USB, open a text box, and press keys **1 + 2** together. It types its name. (If nothing appears, press **2 + 3** to switch to USB and try again.)
2. Write the 4 digits in the **MY ID** box on the back.
3. Pair with *your* name in the Bluetooth list, then press **2 + 3** to switch to Bluetooth.

Once paired, a slot refuses other devices, so nobody else can take over your pad. To pair a different device, press **1 + 3** for the next slot, or **1 + 2 + 3** to forget the current one (also remove the pad from the old device's Bluetooth list).

## 🎤 Slides

[Tokuyama workshop deck on Figma](https://www.figma.com/deck/mp2w5WsLxI17WH0gkSYnFw)
