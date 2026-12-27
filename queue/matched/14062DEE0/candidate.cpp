// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct UNIT;

unsigned long long sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs eight bytes of the result are used here
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
bool PATH_GetDirection(void*);   // 0x00000001409E8A50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9CF0(void*, int);   // 0x00000001409E9CF0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x000000014062DEE0
int sub_000000014062DEE0(UNIT* pArg1, void* pArg2)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg1);
    if ((int)sub_0000000140491090(pLocal1, 2) > 0)
        return 1;
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x18F4);
    int nLocal3 = nLocal2 + (int)sub_0000000140491090(pLocal1, 2) + 1;
    int nLocal4 = GetUnitCastId(pArg1);
    int nLocal5 = sub_0000000140AF0030(pArg1);
    int nLocal6 = sub_0000000140AF0260(pArg1);
    UNIT* pLocal7 = (UNIT*)sub_000000014061BDA0(pArg1, nLocal3, 0, 0, nLocal6, nLocal5, nLocal4, 0, 0);
    if (pLocal7)
    {
        D2DynamicPathStrc* pLocal8 = sub_00000001409F41F0(pArg1);
        D2DynamicPathStrc* pLocal9 = sub_00000001409F41F0(pLocal7);
        sub_00000001409E8B60((D2DynamicPathStrc*)pLocal9, PATH_GetDirection(pLocal8));
        sub_00000001409E9CF0(pLocal9, 0);
    }
    return 1;
}
