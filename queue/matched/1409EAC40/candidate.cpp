// Path-gated update: when the unit has a dynamic path, passes the unit on to 0x140342240 with 1. Written from the
// disassembly.

struct D2UnitStrc;
struct D2DynamicPathStrc;

D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit);   // 0x00000001409F41F0
void sub_00000001409EA510(D2UnitStrc* pUnit, int nUnused);   // 0x00000001409EA510

// 0x00000001409EAC40
void sub_00000001409EAC40(D2UnitStrc* pUnit)
{
    if (sub_00000001409F41F0(pUnit))
    {
        sub_00000001409EA510(pUnit, 1);
    }
}
