// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Object_1409E9060;
struct UNIT;

int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E9060(Object_1409E9060*);   // 0x00000001409E9060
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
void sub_00000001409E9710(void*, unsigned char);   // 0x00000001409E9710
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140AF0330(void*, int);   // 0x0000000140AF0330
int sub_0000000140AF0490(void*);   // 0x0000000140AF0490
void sub_0000000140AF0560(void*, int);   // 0x0000000140AF0560

// 0x0000000140AF9AA0
void sub_0000000140AF9AA0(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    int nLocal1 = nArg2;
    int nLocal2 = sub_0000000140AF0490(pArg1);
    if (nLocal2 >= 78)
    {
        nLocal2 = 77;
        sub_0000000140AF0330(pArg1, nLocal2);
        sub_0000000140AF0560(pArg1, nLocal2);
    }
    D2DynamicPathStrc* pLocal3 = sub_00000001409F41F0(pArg1);
    int nLocal4 = sub_00000001409E9060((Object_1409E9060*)pLocal3) + nLocal1;
    D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg1);
    sub_0000000140A3EC10(pLocal5, nLocal4);
    sub_00000001409E9480(pLocal3, 10);
    sub_00000001409E9710(pLocal3, (unsigned char)nLocal2);
    sub_00000001409E7B60(pLocal3, pArg1, 0, 1);
}
