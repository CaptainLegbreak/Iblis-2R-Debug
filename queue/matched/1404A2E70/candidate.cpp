// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GfxLightStrc;
struct Object_1404A2E70;
struct Object_1404A2E70_1;
struct UNIT;
struct Object_1404A2E70_1
{
    char _unk0x00[0x11E];
    unsigned char n11E;                     // 0x11E
};
struct Object_1404A2E70
{
    char _unk0x00[0x4E];
    short n4E;                              // 0x4E
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void sub_0000000140468DB0(void*, int);   // 0x0000000140468DB0
// iblis: differs the class name of a placeholder constructor is not the function's name
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2GfxLightStrc* UNITS_GetLight(UNIT const*);   // 0x00000001409F5380
bool sub_0000000140ADB9C0(void*);   // 0x0000000140ADB9C0

// 0x00000001404A2E70
void sub_00000001404A2E70(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    if (UnitGetType(pArg1) && UnitGetType(pArg1) != 1)
        return;
    D2GfxLightStrc* pLocal1 = UNITS_GetLight((UNIT const*)pArg1);
    if (!pLocal1)
        return;
    int nLocal2 = 0;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!UnitGetType(pArg1))
        nLocal2 = ((Object_1404A2E70*)sub_000000014038E4C0(nLocal3, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 142)))->n4E;
    else
    {
        Object_1404A2E70_1* pLocal4 = (Object_1404A2E70_1*)sub_00000001403A83B0(nLocal3, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 146));
        if (!pLocal4)
            return;
        nLocal2 = sub_0000000140ADB9C0(pArg1);
        if (nLocal2 < pLocal4->n11E)
            nLocal2 = pLocal4->n11E;
    }
    nLocal2 += nArg2;
    nLocal2 = nLocal2 > 0 ? nLocal2 : 0;
    sub_0000000140468DB0(pLocal1, nLocal2);
}
