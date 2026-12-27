// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GfxLightStrc;
struct D2MonStatsTxt;
struct Object_14060F900_1;
struct ROOM;
struct UNIT;
struct Object_14060F900_1
{
    char _unk0x00[0x11E];
    unsigned char n11E;                     // 0x11E
    unsigned char n11F;                     // 0x11F
    unsigned char n120;                     // 0x120
    unsigned char n121;                     // 0x121
};
struct D2MonStatsTxt
{
    char _unk0x00[0x87];
    unsigned char nAlign;               // 0x87
};

void sub_000000014039F370(void*);   // 0x000000014039F370
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014039F580(void*, int);   // 0x000000014039F580
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_0000000140468A20(void*, int, int, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000140468A20
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140736280(int);   // 0x0000000140736280
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
D2GfxLightStrc* UNITS_GetLight(UNIT const*);   // 0x00000001409F5380
void UnitSetSfxData(void*, void*);   // 0x00000001409F53D0
// iblis: differs this caller does not show the class behind the pointer
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
bool sub_0000000140ADB9C0(void*);   // 0x0000000140ADB9C0

// 0x000000014060F900
void sub_000000014060F900(UNIT* pArg1)
{
    if (!pArg1 || UnitGetType(pArg1) != 1)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MonStatsTxt* pLocal2 = (D2MonStatsTxt*)sub_00000001403A85A0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 251));
    if (!pLocal2)
        return;
    Object_14060F900_1* pLocal3 = (Object_14060F900_1*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 256));
    if (!pLocal3)
        return;
    unsigned char nLocal4 = sub_0000000140ADB9C0(pArg1);
    if (nLocal4 < pLocal3->n11E)
        nLocal4 = pLocal3->n11E;
    ROOM* pLocal5 = UnitGetRoom(pArg1);
    if (RoomGetLevelID(pLocal5) == 8 && sub_0000000140736280(1) && !sub_00000001409F4340(pArg1) && pLocal2->nAlign != 1 && pLocal2->nAlign != 2)
        nLocal4 = 3;
    if (nLocal4)
    {
        void* pLocal6 = sub_0000000140468A20(pArg1, 0, nLocal4, 255, pLocal3->n11F, pLocal3->n120, pLocal3->n121);
        if (UNITS_GetLight((UNIT const*)pArg1))
            sub_000000014039F370(pArg1);
        UnitSetSfxData(pArg1, pLocal6);
        sub_000000014039F580(pArg1, nLocal4);
    }
}
