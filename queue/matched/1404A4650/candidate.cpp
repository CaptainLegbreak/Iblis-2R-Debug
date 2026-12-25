// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E96E0;
struct UNIT;

void sub_000000014049B7B0(int, void*, int, int);   // 0x000000014049B7B0
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int sub_00000001409E90C0(void*);   // 0x00000001409E90C0
int sub_00000001409E9110(void*);   // 0x00000001409E9110
int sub_00000001409E96E0(Object_1409E96E0*);   // 0x00000001409E96E0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001404A4650
int sub_00000001404A4650(int nArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg2);
    if (sub_00000001409E96E0((Object_1409E96E0*)pLocal1) != 17)
    {
        sub_00000001409E8EF0(pLocal1, nArg3, nArg4);
        if (sub_00000001409E7B60(pLocal1, pArg2, 0, 1))
        {
            nArg3 = sub_00000001409E90C0(pLocal1);
            nArg4 = sub_00000001409E9110(pLocal1);
        }
    }
    sub_000000014049B7B0(nArg1, pArg2, nArg3, nArg4);
    return 1;
}
