# 🔋 test(battery)

The battery version of the SPSST Pad. **It is a test: nobody has built one yet.** Build one pad and have someone who knows LiPo batteries check it before making more.

![Cut-open side view](fit.png)

**Everything is in [`test(battery).zip`](<test(battery).zip>)**: PCB order file, firmware, laser files, 3D model and parts list. Upload the PCB zip *inside* it to JLCPCB, not this whole zip.

## What's different from the normal pad

| | Normal | Battery |
| :-- | :-- | :-- |
| Battery | none | **402030** LiPo, 4 × 20 × 30 mm, 200 mAh, under the keys |
| Bottom spacers | 1 | 2: `BottomSpacer-open.dxf` against the PCB, the normal `BottomSpacer.dxf` below it |
| Standoffs | M2 × 8 mm | M2 × 10 mm |
| Extra parts | none | J1 socket, Kapton tape, thin double-sided tape |

The PCB, firmware and other acrylic are the same. `BottomSpacer-open.dxf` has a gap at the USB end because the normal one hits the SuperMini's first pin on each side.

## Buying the battery

- 402030, **no thicker than 4 mm**, with a protection board and a PH2.0 2-pin plug.
- The SuperMini charges at about 100 mA, so the seller must allow charging at **100 mA or more**.
- Never use a coin cell such as a CR2032. The board would try to charge it.

## Build it

Nothing is soldered to the battery. It plugs into J1.

1. Flash the SuperMini and check that it shows up on Bluetooth.
2. Solder **J1 on the back**, opening towards the keys, and trim its legs. Do it first: the SuperMini covers these joints.
3. Solder the **SuperMini** on the front. Trim all 26 pins to under 1.5 mm.
4. With a multimeter, check that `+` and `−` at J1 don't beep. Test over USB.
5. Fit the top spacer, top plate and switches. Solder the 6 switch legs and **snip them flush**. Test all 3 keys.
6. Screw on the 4 standoffs from the top, gently.
7. Cover the SuperMini pins and the area under the keys with **Kapton tape**.
8. Add `BottomSpacer-open`, then the normal `BottomSpacer`.
9. **Iron off.** Stick the battery to the bottom plate, under the keys, wires towards the USB end. Use thin double-sided tape, not foam.
10. Check with a multimeter that the battery's positive wire meets the `+` printed on the board, then plug it in. Sellers wire these plugs both ways round, and a reversed one can destroy the board.
11. Close the case. **It must close without pushing.** If it doesn't, open it: something is pressing on the battery.

## ⚠️ Battery safety

- There is only about **0.7 mm** between the battery and the tape under the keys (in the 3D model). A sharp leg can puncture a LiPo and start a fire.
- Watch the first charge. Unplug it if the battery gets warm.
- Don't use a battery that is puffy or dented.
- There is no off switch. The pad sleeps after 15 minutes, and any key wakes it.

## Test checklist

- [ ] Types over USB with no battery
- [ ] Case closes without pushing
- [ ] Types over Bluetooth on battery only
- [ ] Charges by USB without getting warm
