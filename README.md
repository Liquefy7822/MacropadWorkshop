# ⚡ SPSST Pad (Bluetooth)

**Macropad Workshop 2027**

A 3-key macropad you solder yourself. Works over Bluetooth on its own rechargeable battery, or over USB-C.

By **Emmanuel, KaiHang, Keene, Barry and JunHee**. Based on the V1 macropad by **Jerry** ([jer123se12](https://github.com/jer123se12/MacropadWorkshop)).

![Front and back of the PCB](docs/pcb.png)

> ⚠️ **This version has not been built yet.** Order a few boards, build one pad, and have someone who knows LiPo batteries check it before ordering for a whole workshop.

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
| PCB | 1 | `pcb/jlcpcb/Macropad workshop 2027 v2.zip` |
| 3 mm acrylic: BottomPlate, TopPlate, TopSpacer, BottomSpacer | 1 each | **New files.** Acrylic cut for V5 or the earlier 2027 board doesn't fit |
| M2 × **7** mm standoff | 4 | 8 mm also fits, but the case may rattle |
| M2 × 5 mm screw | 8 | |
| Rubber feet, keychain | 4, 1 | |
| **Battery parts** | | *Leave these out for a USB-only pad* |
| LiPo battery **301230** (3 × 12 × 30 mm, 110 mAh) | 1 | Protection board, PH2.0 plug, wires 50 mm or shorter, charging at 100 mA or more. Ask for IEC 62133-2 and UN 38.3 test reports |
| JST-PH 2-pin side-entry socket | 1 | S2B-PH-K-S |
| Slide switch SS12D00G4 | 1 | 4 mm handle |
| 3 mm red LED, 1k resistor | 1 each | The "wrong way" light |
| Sticky EVA foam, 11 × 29 mm: one 3 mm thick, one 1 mm | 1 each | Hold the battery in its slot, away from the trimmed pins |
| Orange polyimide (Kapton) tape, 5 mm wide | 20 cm | Covers live and sharp pins. One roll does everyone |

Full list: [`pcb/BOM.csv`](pcb/BOM.csv).

## 🏭 Order the PCB

Upload `pcb/jlcpcb/Macropad workshop 2027 v2.zip` to JLCPCB: 2 layers, 1.6 mm. The board is just under 100 mm long and has a slot in it for the battery. Everything is hand-soldered, so no assembly service is needed.

## 🔧 Build it

[![Build guide](docs/build-guide.png)](docs/build-guide.pdf)

**Picture guide: [PDF](docs/build-guide.pdf) · [editable slides](docs/build-guide.pptx).** The short version:

1. **Flash first.** Follow [`firmware/README.md`](firmware/README.md) and check the SuperMini shows up on Bluetooth *before* soldering it down. Clones are sometimes dead on arrival.
2. **Battery parts.** On the back: resistor, LED (long leg at `LONG`), battery socket (open end to the keys). On the front: slide switch.
3. **SuperMini** on the **front**, on its pin headers, chip side up, USB at the arrow. Solder all 26 pins from the back and **trim them short**.
4. **Key switches and case:** follow step 3 of the picture guide, then test by USB.
5. **Beep test, before any battery.** USB out, switch **ON**, multimeter on beep: touch the two corner pins by the USB port (`B+` and `B-`). A steady beep means something is shorted, so don't fit a battery until it's fixed. Then slide the switch back to **OFF**.
6. **Tape** over both rows of SuperMini pins on top, and over the cut pins and the 6 key joints underneath.
7. **Battery last**, at a table with no irons. See below.
8. **Close the case.** It must close without pushing.

## 🔋 Battery

![The battery in its pocket](docs/battery.png)

The battery sits in a slot in the PCB, under the SuperMini. It plugs in and isn't glued, so it can be swapped: undo the 4 bottom screws, slide the switch **OFF**, and pull the plug, not the wires.

1. Switch **OFF**, USB unplugged.
2. Stick the 3 mm foam to the underside of the SuperMini, through the slot. Leave the paper on the other side.
3. Lay the battery in, wires towards the keys. It must drop in without force.
4. Check the **red wire goes to `+`**, then plug it in. **Red light? Unplug it at once:** the plug is wired backwards.
5. Keep the wires flat and clear of the trimmed pins, lay the 1 mm foam on the battery sticky side up, peel it, and close the case. It stays on the bottom plate, so it's still there after a battery swap.

**To charge:** switch **ON**, then plug in USB-C for about 2 hours. It doesn't charge while OFF, but it still works from the cable. Watch the first charge, and unplug it if the battery gets warm. Switch **OFF** before it goes in a bag.

**Before a repair**, switch OFF and take the battery out before the iron goes near the pad.

### For whoever runs the workshop

- **Order batteries wired the right way.** Sellers wire these plugs both ways round, so send them the picture above and ask for the same red and black order. Send wrong ones back.
- **Check every battery:** not puffy or dented, red wire on the `+` side.
- **Check every SuperMini:** some have a "boost charge" pad on the back that charges at about 300 mA, too much for this battery. Leave it open, and don't use boards that arrive with it joined.
- **Give batteries out only after the beep test**, at a table away from the irons.
- **Keep a metal tin of dry sand ready** for puffy batteries. If one smokes or hisses, don't touch it: pour the sand over it, get everyone out and call for help (995 in Singapore).

**Never** use a coin cell or any battery that isn't a 3.7 V LiPo (the SuperMini would try to charge it). Never squeeze, bend or pierce the battery. Old ones go in an e-waste or battery bin.

## 🔌 No battery

Leave out the battery parts and the pad works from any USB port. Pair it over Bluetooth, press **2 + 3**, and power it from a phone charger or power bank. Some power banks switch off by themselves because the pad uses so little power, so pick one with a low-current mode.

## 📶 Many pads in one room

Every nRF52840 chip already has its own Bluetooth address from the factory, so addresses don't clash. What would clash is the **name**, so the firmware adds the last 4 digits of the address: `SPSST Pad 3F2A`.

1. Plug your pad into your laptop by USB, open a text box, and press keys **1 + 2** together. It types its name. (If nothing appears, press **2 + 3** to switch to USB and try again.)
2. Write the 4 digits in the **MY ID** box on the back.
3. Pair with *your* name in the Bluetooth list, then press **2 + 3** to switch to Bluetooth.

Once paired, a slot refuses other devices, so nobody else can take over your pad. To pair a different device, press **1 + 3** for the next slot, or **1 + 2 + 3** to forget the current one (also remove the pad from the old device's Bluetooth list).

## 🎤 Slides

[Tokuyama workshop deck on Figma](https://www.figma.com/deck/mp2w5WsLxI17WH0gkSYnFw)
