// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

void* sub_000000014061BDA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
bool sub_00000001409E8A50(void*);   // 0x00000001409E8A50
void sub_00000001409E8B60(void*, unsigned char);   // 0x00000001409E8B60
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140624AF0
void sub_0000000140624AF0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = GetUnitCastId(pArg1);
    int nLocal2 = sub_0000000140AF0030(pArg1);
    int nLocal3 = sub_0000000140AF0260(pArg1);
    UNIT* pLocal4 = (UNIT*)sub_000000014061BDA0(pArg1, nArg2, 0, 0, nLocal3, nLocal2, nLocal1, 0, 0);
    if (pLocal4)
    {
        bool bLocal5 = sub_00000001409E8A50(sub_00000001409F41F0(pArg1));
        D2DynamicPathStrc* pLocal6 = sub_00000001409F41F0(pLocal4);
        sub_00000001409E8B60(pLocal6, bLocal5);
    }
}
