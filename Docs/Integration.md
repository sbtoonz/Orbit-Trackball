# Mechanical and electrical integration

## Controller, optics and buttons

- The standard Seeed 113991114 is placed using Seeed’s XIAO-ESP32S3 v2 STEP. No header pins. The four new lower lands support a nominal 0.15 mm electrically insulating adhesive layer. Bond only after checking the underside pads, castellations, battery leads, real connector and cable insertion. Seat the board against a temporary USB alignment jig before adhesive cures. Verify the 0.15 mm bond thickness on scrap. Two inboard stops resist insertion load. Add strain relief for the internal harness and avoid cable loads on the receptacle. Recheck plug engagement and unplug force. Do not depend on the plug to retain the module.
- The clearance sample is an 8.32 × 2.69 mm rounded USB nose at the receptacle center, X 6.67 and Z −19.57, and an 11.1 × 5.6 mm shoulder starting at Y 68.6. Test the actual lead for full insertion through the wall before power. The envelope test only checks the housing and switch externally.
- Keep the antenna near the plastic roof. Attach the correct matching antenna before enabling RF. The model shows estimated feed, connector and radiator locations. Actual supplied antenna size, coax slack, bend radius, metal clearance and RF performance need measurement. Use Wi-Fi off.
- Retain the PMW3610, LM18-LSI, 25 mm patterned ball, three 2 mm bearing balls and Kailh 9 mm encoder. Compare the bought breakout with the Sidera 2.1 hole spacing of 17.5 × 25.5 mm and board orientation. Confirm lens seating and actual optical datum. The 2.4 mm working-distance target is from the previous optical design, subject to the actual lens drawing. Verify motion counts at several ball positions with shims before fixing. Never use glue on optics.
- Test ring and pinion rotation in both directions before installing the controller. The nominal 1.65 mm hex needs an actual socket gauge. Check for binding, backlash, axial lift and slip. The CAD retains the original geared drive. The encoder and optics are clearance models. Use the two-post keeper and test shims in the root START_HERE.md. Do not support it by soldered leads.
- Switch COM points outward on SW1–4 and toward negative Y on SW5–6. Use five low-profile 1.5 × 4 mm plastic screws as trial hardware. The printed slots need heads about 3 mm across and no taller than 0.9 mm. Confirm depth with the thinner 1.6 mm PCB. The two carriers have intentionally different switch seat heights of −22.38 and −21.15 mm. Preserve these planes. No spacer between the switch and seat. Three fixed rear button feet stay supported. Set stops to the measured switch travel. Check both ends of every long paddle and each side of the shared rear key. Check the neighboring switch remains open. Nominal 0.035–0.050 mm gaps are below normal FDM repeatability.
- The reference uses three cradle screws at the positions named Cup_screw59, 60 and 62. Keep the fourth location clear of the encoder. Two diagonal low-head 1.4 × 4 mm optical screws and insulating washers are trial hardware. Trial the rear case fasteners and front closure separately. No snap fit is qualified.

## Direct wiring

| Function | S3 label | GPIO | Destination |
|---|---|---:|---|
| SW1 | D0 | 1 | Pair J1.1 or NO directly |
| SW2 | D1 | 2 | Pair J1.3 or NO directly |
| SW3 | D3 | 4 | Quad J1.1 or NO directly |
| SW4 | D4 | 5 | Quad J1.5 or NO directly |
| SW5 | D5 | 6 | Quad J1.2 or NO directly |
| SW6 | D10 | 9 | Quad J1.4 or NO directly |
| Encoder A, B | D7, D8 | 44, 7 | Confirm common with a meter and tie it to GND |
| Sensor nCS | D2 | 3 | Sidera J1.5 with 10 kΩ to 3V3. Check the boot strap |
| Sensor SCLK | D6 | 43 | Sidera J1.4. Disable UART logging |
| Sensor SDIO | D9 | 8 | Sidera J1.3, bidirectional half duplex |
| Supply | 3V3, GND | — | Verified breakout VIN and GND on Sidera J1.1 and J1.2 |

Tie Pair J1.2 and Quad J1.3 to common GND or join all six COMs directly on printed carriers. Insulate every dummy. Use a 2.7 kΩ external pull-up to 3V3 on each key and pull-ups on encoder A and B. The Omron minimum reference is 5 V at 1 mA. Validate contact reliability at 3.3 V before choosing these for repeated use. Never apply 5 V to the S3 inputs. Limit solder tails to 1.3 mm beyond the printed plate. Insulate joints individually. Leave a service loop to separate the upper assembly and controller. Route signal groups around the optical board edges, with short clock, data and ground paths. Verify pinches and contact with gearing, metal edges, shell and cell using a dummy before powering.

Follow the vendor-specific solder jumper setup for 3.3 V input. Only for a verified Sidera 2.1 circuit, JP1 connects 1–2 and JP2 remains open. Confirm the regulator and 1.8 V core. Leave J1.6 MOTION open and poll. Verify the J1.7 reset pull-up and software reset support. Initialize nCS high, disable UART0 on the reused pins, start slowly and release the data line during reads. Reserve GPIO19 and 20 for native USB. Use debounced buttons, quadrature decoding, relative mouse reports and a single active HID destination to avoid duplicate input. The included header is a pin map only.

## Battery option

The protected cell sits beside the controller in the revised lower floor. The pocket is shared by both mount styles. Its position is centered at X −9.24, Y 49.06 with the package bottom at Z −25.65 on a 0.41 mm insulating pad. The modeled package limit is 10 × 20 × 4.5 mm, including the protection circuit, tabs and wrapping. Leads and bend space are additional. The gauge is inert. The previous 350 mAh target is not validated in this volume.

Use only a documented, protected, prewired single-cell 3.7 V nominal LiPo compatible with 4.2 V charging. Confirm the exact XIAO revision, onboard charge current, permitted pack charge rate, peak load, temperature limits, protection and required expansion gaps with the part datasheets. Check polarity on the physical pads and pack with a meter. Do not infer it from colors. A size code alone is insufficient. Reject a pack that needs pressure to close the housing or would lie against switch leads. Keep the build USB-only until all checks pass.

For an approved pack, connect its protected outputs to the matching BAT+ and BAT− pads under the standard XIAO. Use the integrated charger. Do not feed either logic supply pin from the cell. Bring out the leads before bonding the board. Use removable nonconductive retention that does not constrain swelling. Keep a safe means of disconnecting the cell during service.

SW7 is an MSK12C02 in the existing slider fork. Bond the switch shell to the platform with the two locating bosses seated and keep the mechanism free. Insulate the solder tabs. Use the switch as a low-current reset hold. Connect COM to GND and the throw that is closed in the desired standby position to the verified EN pad on the S3 underside. Insulate the unused throw. Confirm the switch with a meter before joining it to EN. Run leaves EN open to the onboard bias. Standby grounds EN. This disables the MCU even with USB attached. The charging circuit, regulator and sensor can remain live. The slider is not a battery disconnect. Check standby current and unplug the pack for storage. A true isolated off state would need a different power path. Do not pass the cell current through this switch.

Bring up the empty USB version first. Check resistance to ground, 3.3 V and optical supply before functional tests. Verify USB reports, all six buttons, encoder direction, ball tracking and BLE. On a validated battery sample test charge, discharge, USB insertion, removal, restart, temperatures and idle current under supervision. No live cell, runtime, thermal, RF or firmware tests have been performed.

## References

- [Seeed standard XIAO ESP32-S3 documentation and power connections](https://wiki.seeedstudio.com/xiao_esp32s3_getting_started/)
- [Seeed mechanical source, XIAO-ESP32S3 v2 STEP](https://files.seeedstudio.com/wiki/SeeedStudio-XIAO-ESP32S3/res/seeed-studio-xiao-esp32s3-3d_model.zip)
- [Seeed schematic, confirm your revision](https://files.seeedstudio.com/wiki/SeeedStudio-XIAO-ESP32S3/new-res/202003751_XIAO%20ESP32S3_v1.4_SCH_260226.pdf.pdf)
- [Switch rating reference](https://files.keeb.supply/products/MSK12C02/datasheet.pdf)
- [Sidera optical hardware](https://github.com/siderakb/pmw3610-pcb) under CERN-OHL-P-2.0. The model uses the board outline with simplified component envelopes.
- [Omron D2FC dimensions](https://components.omron.com/sites/default/files/datasheet_pdf/B152-E1.pdf#page=3)
- Mechanical basis from the supplied Nape Pro model and earlier fit prototype. Review downstream rights before publishing models.
