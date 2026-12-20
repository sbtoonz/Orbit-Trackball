"""Rebuild the selected STEP from separate, positioned parts. Tested with CadQuery 2.7.
Usage: python rebuild.py Printed_Battery
Edit assembly.json to change file references or colors. Optional translation_mm is [x,y,z].
"""
from pathlib import Path
import argparse,json
import cadquery as cq
source=Path(__file__).resolve().parent
root=source.parent
groups=json.loads((source/'assembly.json').read_text())
parser=argparse.ArgumentParser()
parser.add_argument('variant',choices=list(groups),default='Printed_Battery',nargs='?')
mode=parser.parse_args().variant
a=cq.Assembly(name='Orbit_F_'+mode)
for rec in groups[mode]:
    pp=root/rec['path']
    children=cq.importers.importStep(str(pp)).vals()
    model=children[0] if len(children)==1 else cq.Compound.makeCompound(children)
    if not model.Solids() or not model.isValid():
        raise ValueError(str(pp))
    a.add(model,name=rec['name'],color=cq.Color(rec['color']),loc=cq.Location(cq.Vector(*rec.get('translation_mm',[0,0,0]))))
out=root/('Rebuilt_'+mode+'.step')
a.save(str(out))
print(out)
