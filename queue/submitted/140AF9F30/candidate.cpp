// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x7C];
    int an7C[1];                            // 0x7C
    char _unk0x80[0x120];
    unsigned char n1A0;                     // 0x1A0
};

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void GFXUTIL_SetMotionVectorA(void*, int, int, int);   // 0x00000001405F1200
bool PATH_GetDirection(void*);   // 0x00000001409E8A50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9CF0(void*, int);   // 0x00000001409E9CF0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140AF9F30
void sub_0000000140AF9F30(UNIT* pArg1, int nArg2)
{
    Record_1400C5F30* pLocal1 = sub_00000001403A81B0(UnitGetGameVersion((UNIT const*)pArg1), UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xF5F));
    if (!pLocal1)
        return;
    UNIT* pLocal2 = nullptr;
    if (sub_00000001409F4340(pArg1))
        pLocal2 = (UNIT*)sub_000000014039C7B0(nArg2, 3);
    else
        pLocal2 = (UNIT*)sub_000000014039C750(nArg2, 3);
    if (!pLocal2)
        return;
    int nLocal3 = 0;
    if (pLocal1->an7C[1] > 0)
        nLocal3 = sub_0000000140491090(UNITS_GetSeed(pLocal2), pLocal1->an7C[1]) - pLocal1->an7C[1] / 2;
    GFXUTIL_SetMotionVectorA(pArg1, 0, 0, nLocal3);
    sub_00000001409E8B60((D2DynamicPathStrc*)sub_00000001409F41F0(pArg1), PATH_GetDirection(sub_00000001409F41F0(pLocal2)));
    sub_00000001409E9CF0(sub_00000001409F41F0(pArg1), 0);
    sub_00000001409F5610(pArg1, sub_0000000140491100(UNITS_GetSeed(pArg1), pLocal1->n1A0));
}
