# lumix-s5m2-firmware-tools

Firmware container analysis and partition extraction (**Read-Only**) for **Panasonic Lumix S5M2** (`S5m2_V37.bin`, v3.74 (0x0374)), powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)**.

## Firmware Summary

| Field | Value |
| :--- | :--- |
| **Camera Model** | Panasonic Lumix **S5M2** ("MC8223" (rev 0x0374)) |
| **Firmware File** | `S5m2_V37.bin` (170.91 MB, v3.74 (0x0374)) |
| **Container** | `UPD\0` `encMode=3 / hashMode=3` + ECDSA P-256 |
| **Partitions** | 58 (15 plain/sparse [flg=2], 43 encrypted [flg=3]) |
| **Support Status** | **READ-ONLY** (container & partition table unpackable; `flg=3` code partitions are 5-round AES-128-CBC encrypted + ECDSA P-256 signed — NO CFW / flashing possible) |
| **Official Download** | https://av.jpn.support.panasonic.com/support/share2/eww/com/dsc/ff/zip/S5m2_V37.zip |

## Usage

```bash
node open-camera-firmware.mjs info S5m2_V37.bin
node open-camera-firmware.mjs unpack S5m2_V37.bin decrypted_partitions/
```

## Ghidra C Export (`ghidra_export/`)

Headless Ghidra 12.2 (`ARM:LE:32:v7`) export on `05_program.bin` (0 functions; `flg=3` partitions remain AES-128-CBC encrypted without per-model key).
