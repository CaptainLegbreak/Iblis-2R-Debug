// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct UNIT;

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140AF0330(void*, int);   // 0x0000000140AF0330
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF0490(void*);   // 0x0000000140AF0490
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140AF0560(void*, int);   // 0x0000000140AF0560
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140AFA1C0
void sub_0000000140AFA1C0(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    int nLocal1 = sub_0000000140AF0490(pArg1);
    if (nLocal1 >= 78)
    {
        nLocal1 = 77;
        sub_0000000140AF0330(pArg1, nLocal1);
        sub_0000000140AF0560(pArg1, nLocal1);
    }
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
    int nLocal3 = sub_00000001409E9060((D2DynamicPathStrc*)pLocal2) + nArg2;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg1);
    sub_0000000140A3EC10(pLocal4, nLocal3);
    if (sub_0000000140491090(UNITS_GetSeed(pArg1), 100) < 20)
        return;
    sub_00000001409E9480(pLocal2, 10);
    PATH_SetNewDistance(pLocal2, (unsigned char)nLocal1);
    PATH_CalculatePath(pLocal2, pArg1, 0, 1);
}
