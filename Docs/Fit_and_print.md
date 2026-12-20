# Orbit F   /   Fit revision for the printed mounts

Use these replacement parts with the E flat base and original exterior layout. Start with the two small gauges. This revision addresses the upper shell, ball cup, five button caps, two hand-wired switch carriers and the encoder keeper. The full STEP assemblies show the headerless XIAO ESP32-S3. The optical module is the Sidera 2.1 envelope. The alternate PCB carriers, base, USB module supports, ring, pinion and slider from E have not been redesigned. No fabricated PCB files have changed.

## 1    Spend about one gram before reprinting

Print Test/01_Clearance_strip.stl and Test/02_Peg.stl together at actual size as supplied. The peg points up. Use your actual 0.20 mm layer profile and nozzle, four perimeters if available, no supports, no added XY or hole offset for this test. Use the same first layer and material as the shell. Let the pieces cool. Clean loose strings, then check from the top surface. Keep the sharp lip from first-layer squish out of the measurement.

With the notched corner at the upper left, the holes have the following diameters from left to right. Try the narrowest end of the peg first. Never force it.

| Position | Hole | Extra diameter over the 2.20 peg |
|---|---:|---:|
| 1 | 2.45 | 0.25 |
| **2** | **2.55** | **0.35** |
| 3 | 2.65 | 0.45 |
| 4 | 2.90 | 0.70 |

The model uses hole 2, giving a nominal 0.175 mm on each side. A dry sliding fit should enter smoothly to full depth and release without bending. If only the third or fourth fits, hold the long prints. Record which hole slides cleanly, caliper the printed peg in both axes and note which side of a bore binds. If the lip alone binds, tune first-layer squish. Avoid adding another 0.35 mm across every hole, especially the screw pilots.

## 2    Reprint the matched parts

All dimensions are mm. Use 100% scale and the supplied orientation. The nozzle and extrusion width govern XY detail. The 0.20 layer height governs Z. Check for missing walls and unsupported islands in the sliced preview. No physical fit has been verified on your printer.

| Interface | Previous | This set |
|---|---|---|
| Cup to upper | Four 1.80 hollow locators into 1.90 | Two solid 2.20 locators into 2.55, 22.40 apart. Two redundant positions closed on the encoder side. Keep the three cradle screws. |
| Four long keys | 1.70 guides into 1.80 | Solid 2.20 guides into 2.55. Each second hole keeps 0.50 extra length for pitch variation. |
| Rear shared key | Hollow 2.05 into 2.10 | Solid 2.05 into 2.40. Socket outside diameters 6.41 and 6.60. |
| Upper PCB alignment | Four narrow 0.90 projecting pins | Projections removed. Preserve XY alignment on the screw axes and test switch tips before tightening. |
| Switch wiring | Individual 1.20 lead holes | 2.20-wide through slots. Original 2.20 plate thickness and switch seating planes retained. |
| Screw passages on carriers and keeper | 1.80 | 1.85 for a 1.50 shank. Open edge slots remain open. |
| Cup screw passages | 1.50 | 1.85. Verify actual shank diameter, head overlap and drive access. |
| Optical board | Four hollow locating sleeves and four screws | Two solid 2.83 locators into the existing 3.20 PCB holes, plus two diagonal screw bosses with 5.38 outside diameter. |

- Keep Upper, Cup, Cap3, Cap4, Cap5, Cap6 and Cap107 together as one revision. E button guides will rattle in F. An F cap or cup may bind on E. In CAD, Cap3 and Cap4 are on the encoder end. Cap5 and Cap6 are on the USB end. Cap107 is the shared end key. Keep the original eight wire stabilizers. Check free return, tilt and retention with the shell closed.
- Choose **one** upper. Upper_with_breakaways includes 124 removable support pieces. Preserve all shells as one object, use the 0.20 profile, and keep automatic supports off for this option. Check the slicer for hidden islands. The other upper accepts your own support layout. Both keep the broad cosmetic face down. Breakaway fins are intentionally thin. The supported upper uses about 19.4 g of solid PLA.
- The cup is bowl up. It starts on two small pads. Use a brim and locally painted supports beneath the board shoulder, outer ledges and mounting ears. Keep support out of the ball path, lens aperture and bores. Preview for islands before printing. Remove every scrap before fitting optics. The E cup will not substitute for the F cup.
- Reuse the E lower unless damaged. Reuse the E keeper if a 1.5 screw slides through it freely. The F keeper has 1.85 holes. The two E base pilots remain 1.22. These are thread-forming pilot sizes, not clearance holes. Check pilot sizes on scrap before driving screws. Use a hand pin vise with a depth stop for cleanup only and never drill a populated assembly.
- The revised switch trays can be tested independently. The two-switch tray uses about 1.1 g, the four-switch tray 3.0 g. Print rails up. The slots give access for short terminals. Pre-solder off the plastic, individually insulate each connection, check isolation with a meter and anchor flexible leads clear of moving parts. The pair of rails locates the switches across their width. Use the actual cap plunger marks to set their position along the rails. Check both ends of each key before fixing the bodies. Never rely on a wire to retain a switch.

## 3    Optical mounting and checks

Use Test/03_Sensor_spacing.stl as a flat-pattern check of the board holes, 17.50 × 25.50 apart. Offer up the bare PCB or compare the hole pattern visually. Do not push the gauge onto components or the lens. This test checks hole locations only. For the actual cup, looking at CAD coordinates with the USB end toward +Y, the two locating pegs are at (−8.75, +12.75) and (+8.75, −12.75). The two screws go in the other diagonal, labeled Sensor_fixing1 and Sensor_fixing4. No screws go through the solid pegs.

Two 1.4 × 4 screws and insulating washers are trial hardware for the optical PCB. The pilot diameter remains 1.26. Compare the actual thread supplier's pilot specification with a test hole before driving. With the board on the pads check rocking, lens centering, strain and board bow. The model preserves the nominal optical seat. It does not prove focus or tracking. Reject the fit if the board moves under light alternating finger pressure, if the screw heads rub the base, or if the lens is carrying clamp load. Test tracking before final closure.

## 4    Limits of the checks

All STL files were checked for edge closure and manifold import. All supplied STEP solids were reimported and checked. The upper STL uses the previously closed triangle surface with the revised features applied directly. Its CAD equivalent uses solid geometry. Small tessellation differences remain. No solid overlap was found between the revised upper and cup or either switch carrier at rest. A 0.40 downward translation of each of the five caps cleared the upper. Real pivot motion, wear, screw grip, wiring, return force and gear alignment have not been physically tested.

The original nominal thread envelopes overlap pilot material by design. The original small Bearing30 interference in the cup remains about 0.12 cubic mm. Check that pocket with the actual 2 mm bearing before the ball is installed. Do not force the bearing into a brittle wall. The upper still has thin webs. The cup rim, bearing pockets, optical opening, paddle skins, wire clips and some socket walls still have sections under 2 mm. The 2 mm target applies to printed structure. Some contours cannot reach it without moving functional interfaces. This is a fit prototype, not a production release. The sample counts in Checks/Mesh_and_material.csv include edges and curved transitions. They are screening data and cannot certify minimum wall thickness.

The first three test pieces total about 2.5 g of solid PLA. The complete replacement set with one supported upper is about 37 g before slicer supports, brims and purge. Check slicer totals before committing the remaining filament.
