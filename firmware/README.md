# SPSST Pad firmware (Bluetooth)

[ZMK](https://zmk.dev) firmware for the SuperMini nRF52840 (nice!nano V2 compatible). `spsst_pad.uf2` is ready to flash; `spsst_pad/` is the source.

## Flash it

1. Plug the SuperMini in with a USB-C **data** cable.
2. Touch the `RST` and `GND` pins together with tweezers **twice, quickly**. They sit next to each other, 3rd and 4th from the USB port on the `B+` side. A USB drive called `NICENANO` (or similar) appears.
3. Drag `spsst_pad.uf2` onto it. The drive disappears by itself: done.

The same file goes on every pad. Each one names itself.

## Keys

| Press | Does |
| :-- | :-- |
| 1 / 2 / 3 | Copy / Paste / type the SP EEE link |
| 1 + 2 together | Types this pad's name, e.g. `SPSST Pad 3F2A` |
| 1 + 3 together | Next Bluetooth slot (5 slots, one device each) |
| 2 + 3 together | Switch between USB and Bluetooth |
| 1 + 2 + 3 together | Forget the device paired in this slot |

To change what the keys do, plug in by USB and open [zmk.studio](https://zmk.studio) in Chrome or Edge.

## Build it yourself

Only needed if you edit the source. Set up the [ZMK toolchain](https://zmk.dev/docs/development/local-toolchain/setup), then from ZMK's `app` folder:

```
west build -p -b nice_nano//zmk -S studio-rpc-usb-uart -- -DSHIELD=spsst_pad -DZMK_EXTRA_MODULES=/full/path/to/firmware/spsst_pad
```

Last built with ZMK commit `603bc3c75759ae59ead26d7e772f91157833a2e8`. The result is `build/zephyr/zmk.uf2`.
