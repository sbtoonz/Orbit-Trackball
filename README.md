# Orbit F | Trackball configurator and hardware

A 25 mm trackball prototype with six switches, a geared scroll ring and a PMW3610 optical module. The web interface combines a 3D assembly, configuration-specific downloads and an editable USD bill of materials. It runs in a browser without a backend or build step.

**New here?** Read [PUBLISH.md](PUBLISH.md) for GitHub Pages setup or open `index.html` in a browser after extracting everything. The working site needs its adjacent `assets` folder. For a single file you can open offline, download [the standalone configurator](downloads/Orbit_F_BOM_2U.html) or [the lightweight shopping list](downloads/Orbit_F_Shopping_2U.html).

## Start a build

1. Read the [mechanical guide](START_HERE.md) and [fit notes](Docs/Fit_and_print.md). Print the [fit test](downloads/Orbit_F_Fit_Test.zip) first.
2. Use the [FreeCAD master](Orbit_F_Master.FCStd) for grouped solids or pick a full STEP below. The default in the web configurator is the printed USB version. The FreeCAD master opens with the optional battery gauge visible.
3. Choose [the print set](downloads/Orbit_F_Print_Set.zip) or [the KiCad carrier projects](downloads/Orbit_F_KiCad.zip) for your switch mounting arrangement. Both arrangements still require the shell, a separate optical module, a controller and hand wiring.
4. Check the [integration notes](Docs/Integration.md), pin assignments and total purchase cost before ordering. A subtotal excludes unpriced rows. Export the CSV before leaving the page to keep edited prices.

| XIAO ESP32-S3 assembly | USB | Optional battery envelope |
|---|---|---|
| Printed switch mounts | [STEP](Assemblies/Orbit_F_Printed_USB.step) | [STEP](Assemblies/Orbit_F_Printed_Battery.step) |
| Passive switch PCBs | [STEP](Assemblies/Orbit_F_PCB_USB.step) | [STEP](Assemblies/Orbit_F_PCB_Battery.step) |

## Scope

The design is a fit prototype. The SuperMini HW-747 is represented by [fit-test geometry](SuperMini_fit_only/), with an estimated bare board and alternate lower. Its USB alignment, components and charging circuit need physical checks. The Cherry 2U option changes the parts estimate only. The assembly retains the original wire shape. No drop-in match has been established. Battery approval, thin walls, bearing pocket fit, final fasteners, wire routing and firmware remain open. This repository does not include a complete assembled-PCB order.

## File map

- [Parts](Parts/) contains 144 individual STEP components in assembly coordinates. [Checks](Checks/) contains validation and inventories.
- [Assemblies](Assemblies/) includes four complete configurations and four subsystem STEP files. [Source](Source/) contains a CadQuery script that reassembles positioned solids. The script is optional for hosting.
- [Print](Print/), [Tests_CAD](Tests_CAD/) and [PCB](PCB/) contain the print meshes, fit gauges and KiCad projects.
- [Docs](Docs/) includes wiring, pin maps, placement, baseline pricing and third-party notices. The live calculator includes additional sourcing choices.
- The original complete ZIP has been expanded into the repository. [Original viewer](Orbit_F_Viewer.html), [offline pages and print packs](downloads/) and [earlier versions](archive/) preserve the Revision F material without nesting the original 70 MB project archive.
- The hosted entry point is `index.html`. The [file index](files.html) and [build guide](guide.html) use plain HTML. Open them on the site or locally in a browser.

## Publishing and reuse

Check the [source and redistribution notes](NOTICES.md) before publishing. A public repository exposes the CAD, drawings, PCB files, costs and earlier versions. This is an independent prototype.
