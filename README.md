# Orbit F | Trackball configurator and hardware

**[Configure your Orbit F and download your files](https://sbtoonz.github.io/Orbit-Trackball/)**

[Browse all files](https://sbtoonz.github.io/Orbit-Trackball/files.html) · [Read the build guide](https://sbtoonz.github.io/Orbit-Trackball/guide.html) · [View the bill of materials](https://sbtoonz.github.io/Orbit-Trackball/#cost)

Orbit F is a 25 mm trackball prototype with six switches, a geared scroll ring and a PMW3610 optical sensor. You can preview the assembly in 3D, choose parts and download the files for your build directly from your browser. No installation or repository clone is required.

## Get the files for your build

1. **[Open the configurator](https://sbtoonz.github.io/Orbit-Trackball/)** and choose your controller, switch mounts, power source and stabilizers. For a first build, start with the **XIAO ESP32-S3**, **Printed carriers** and **USB power**.
2. **Download your CAD.** Choose **Selected assembly · STEP** for the XIAO configuration shown. The SuperMini is a fit trial, so its button downloads only the alternate lower shell.
3. **Get the fabrication files.** Choose **Print set · STL** for printed switch mounts or **KiCad projects** for the two passive switch boards. If you choose PCBs, also get the [print set](https://sbtoonz.github.io/Orbit-Trackball/downloads/Orbit_F_Print_Set.zip) for the enclosure and moving parts. Both builds use a separate controller, optical module and hand wiring.
4. **Export your shopping list.** Scroll to **Bill of materials**, enter any missing prices and select **Export selected BOM · CSV** before closing the tab. The subtotal excludes unpriced items.
5. **Print the [fit test](https://sbtoonz.github.io/Orbit-Trackball/downloads/Orbit_F_Fit_Test.zip) first.** Check the [fit notes](Docs/Fit_and_print.md) and [wiring guide](Docs/Integration.md) before printing the full case or ordering electronics.

> **Fit check:** The Cherry 2U option changes the price estimate only. The CAD still uses the original stabilizer shape. Verify the wire bends before ordering a full set.

## Direct CAD downloads

Open the [FreeCAD master](Orbit_F_Master.FCStd) to work with grouped solids, or choose one of the four XIAO assemblies below. The FreeCAD master opens with the battery gauge visible. The web configurator defaults to USB power.

| XIAO ESP32-S3 assembly | USB | Optional battery envelope |
|---|---|---|
| Printed switch mounts | [STEP](Assemblies/Orbit_F_Printed_USB.step) | [STEP](Assemblies/Orbit_F_Printed_Battery.step) |
| Passive switch PCBs | [STEP](Assemblies/Orbit_F_PCB_USB.step) | [STEP](Assemblies/Orbit_F_PCB_Battery.step) |

## Scope

The design is a fit prototype. The SuperMini HW-747 is represented by [fit-test geometry](SuperMini_fit_only/), with an estimated bare board and alternate lower. Its USB alignment, components and charging circuit need physical checks. Battery approval, thin walls, bearing pocket fit, final fasteners, wire routing and firmware remain open. This repository does not include a complete assembled-PCB order.

## Offline use

Download the [standalone configurator](https://sbtoonz.github.io/Orbit-Trackball/downloads/Orbit_F_BOM_2U.html) or the [lightweight shopping list](https://sbtoonz.github.io/Orbit-Trackball/downloads/Orbit_F_Shopping_2U.html) and open the saved HTML file in a browser. For the entire project, use **Code → Download ZIP** on GitHub. Keep `index.html` beside its `assets` folder.

## File map

- [Parts](Parts/) contains 144 individual STEP components in assembly coordinates. [Checks](Checks/) contains validation and inventories.
- [Assemblies](Assemblies/) includes four complete configurations and four subsystem STEP files. [Source](Source/) contains a CadQuery script that reassembles positioned solids. The script is optional for hosting.
- [Print](Print/), [Tests_CAD](Tests_CAD/) and [PCB](PCB/) contain the print meshes, fit gauges and KiCad projects.
- [Docs](Docs/) includes wiring, pin maps, placement, baseline pricing and third-party notices. The live calculator includes additional sourcing choices.
- The original complete ZIP has been expanded into the repository. [Original viewer](Orbit_F_Viewer.html), [offline pages and print packs](downloads/) and [earlier versions](archive/) preserve the Revision F material without nesting the original 70 MB project archive.
- The hosted entry point is `index.html`. The [file index](https://sbtoonz.github.io/Orbit-Trackball/files.html) and [build guide](https://sbtoonz.github.io/Orbit-Trackball/guide.html) also work locally after extraction.

## Publishing and reuse

Check the [source and redistribution notes](NOTICES.md) before publishing. A public repository exposes the CAD, drawings, PCB files, costs and earlier versions. This is an independent prototype.
