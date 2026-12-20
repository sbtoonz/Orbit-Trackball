# Orbit F   /   Consolidated CAD

Start with **Orbit_F_Master.FCStd** for a FreeCAD project or **Assemblies/Orbit_F_Printed_Battery.step** for one cross-platform assembly containing the battery gauge, slide switch and printed carriers. The latter has 137 named components and 166 solids. Open **Orbit_F_Viewer.html** locally in a WebGL browser for an exploded view. Select Closed to see the exterior, Open for the chassis, or Encoder to inspect the keeper. The viewer uses the F geometry and requires no network connection.

## Choose one assembly

| File under Assemblies | Switch support | Power option |
|---|---|---|
| Orbit_F_Printed_USB.step | Two F printed trays | USB |
| Orbit_F_Printed_Battery.step | Two F printed trays | Includes cell gauge, pad and SW7 |
| Orbit_F_PCB_USB.step | Two passive boards in the F shell | USB |
| Orbit_F_PCB_Battery.step | Two passive boards in the F shell | Includes cell gauge, pad and SW7 |

Each assembly includes the two housing halves, translucent-window reference, 5 key caps, 8 stabilizers, six individual switches, cup, collar, 25 mm ball, bearings, rotating ring, pinion, encoder, keeper, controller, sensor module and associated modeled hardware. All four use the XIAO ESP32-S3. The PCB versions reuse the previous passive board shapes and KiCad projects at their original mounting datums. Test their fit in the revised shell before ordering. Files named Button_switches, Encoder_drive, PMW3610_module and XIAO_ESP32S3 are isolated subassemblies at their installed coordinates.

## Working in FreeCAD

The 144 named components in the native document include both alternative sets of carriers. The printed battery configuration opens by default. Select group 01 Shell and press Space to expose the internals. Hide 02 Buttons and 03 Trackball to see the switches, controller and sensor. Toggle 09 Printed carriers off and 10 PCB carriers on for the other option. Group 11 contains the additional battery parts. Group 07 contains RF clearance volumes and is hidden by default. Avoid displaying both sets of carriers at once.

These are positioned solid bodies. You can move, remove, measure and modify the solids, including using a new Part Design body with a base feature. There is no original design history, sketch constraint tree, kinematic joint solver or live link from a saved FreeCAD change to an exported STEP. The optional CadQuery script under Source reassembles the independent STEP files using assembly.json. It uses original model coordinates in mm. Replace part files at those coordinates before rebuilding. No macro or script is needed to open the master.

## Print and hardware

- **Parts** contains one positioned STEP per component across all variants. Use Checks/Inventory.csv to find parts and see which versions contain them. The individual files retain the common origin, so a small piece may appear off center until you use Fit All.
- **Print/Main** contains 15 unique STLs, including the flat bottom and drivetrain. Add both **Print/Printed_carriers** files for a hand-wired build. Use the supported **Print/Alternate_upper** in place of the plain top if needed. The supplied supports were designed for a 0.20 mm layer. Inspect orientation, supports and thin details before slicing, especially the cup, pinion, ring and collar. The optical light guide needs suitable clear stock for optical use.
- **Print/Tests** contains separate gauges. Begin with the clearance strip and peg. See **Docs/Fit_and_print.md** for the 0.35 mm diametral allowance, board spacing and mounting sequence. Keep the F caps, cup and upper together.
- **PCB** contains the two passive KiCad carrier projects and Gerber archives. The sensor and controller are separate modules. **Docs** contains wiring, the pin map and a budget worksheet. The budget is a previous estimate. No supplier quote is included.
- **SuperMini_fit_only** contains the optional alternate lower and test geometry based on the photographed controller. This is an estimated fit envelope. Do not use the XIAO pin map or battery connections blindly with that board.

## Before committing to a build

Fit the encoder keeper with two trial 1.5 × 4 mm thread-forming screws. Verify the actual low head clears the shell. The housing pilots remain 1.22 mm. Trial 0.15 mm insulating shim film only against the fixed case. Check the real lugs, solder terminals and wire clearance at the right post before trimming leads. Test for slip and free rotation. The sensor board now uses two solid locators and two diagonal screws.

This is a mechanical fit model. The native and STEP files contain the modeled geometry. Flexible wiring, solder joints, a plugged-in USB cable, final case closure hardware and firmware are not supplied as finished assemblies. The controller uses the earlier Seeed model. The encoder, optical electronics and other bought parts include simplified shapes. Battery and antenna volumes are placeholders. A battery pack and charging setup have not been qualified. Some original shell webs, bearing pockets, button features and gear details remain below the 2 mm target. The previously identified Bearing30 interference remains. The file checks cover solid validity and inventory, not fabrication readiness or physical function.
