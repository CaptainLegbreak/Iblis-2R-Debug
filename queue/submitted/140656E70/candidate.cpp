// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_140656E70)(void*, int, int);
struct IAllocator_415AEB00;
struct Object_140656E70;
struct Object_140656E70_1;
struct Object_140656E70_2;
struct Object_1409F84E0;
struct ROOM;
struct UNIT;
struct Object_140656E70_2
{
    char _unk0x00[0x85];
    unsigned char an85[1];                  // 0x85
    char _unk0x86[0x4A];
    unsigned char anD0[1];                  // 0xD0
    char _unk0xD1[0x7];
    unsigned char anD8[1];                  // 0xD8
    char _unk0xD9[0x7];
    unsigned char anE0[1];                  // 0xE0
    char _unk0xE1[0x7];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x8];
    unsigned char anF1[1];                  // 0xF1
    char _unk0xF2[0x32];
    unsigned char n124;                     // 0x124
    unsigned char n125;                     // 0x125
    unsigned char n126;                     // 0x126
};
struct Object_140656E70_1
{
    char _unk0x00[0x8];
    Fn_140656E70 p08;                       // 0x08
};
struct Object_140656E70
{
    Object_140656E70_2* p00;                // 0x00
    char _unk0x08[0x14];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    int dwClassId;                          // 0x04
    char _unk0x08[0x4];
    unsigned int dwAnimMode;                // 0x0C
    Object_140656E70* pMonsterData;         // 0x10
    char _unk0x18[0x90];
    void* pA8;                              // 0xA8
    char _unk0xB0[0xC8];
    int cachedType;                         // 0x178
    int cachedKind;                         // 0x17C
    int width;                              // 0x180
    int height;                             // 0x184
};
struct IAllocator_415AEB00
{
    Object_140656E70_1* pVtbl;              // 0x00
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void sub_00000001403A02E0(void*);   // 0x00000001403A02E0
int sub_00000001406575D0(void*, int);   // 0x00000001406575D0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001406579E0(UNIT*, unsigned short, unsigned char, unsigned char, unsigned char);   // 0x00000001406579E0
int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
int sub_000000014090D370(unsigned char, unsigned char);   // 0x000000014090D370
bool DrlgGetActNum(unsigned char, int);   // 0x00000001409A5C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_00000001409F44F0(void*, int);   // 0x00000001409F44F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
int UnitCalculateSizeX(UNIT*);   // 0x00000001409F70C0
int UnitCalculateSizeY(UNIT*);   // 0x00000001409F7350
void sub_00000001409F84E0(Object_1409F84E0*, void*, int, int);   // 0x00000001409F84E0
void UNITS_BlockCollisionPath(UNIT*, ROOM*, int, int);   // 0x00000001409F85B0
int sub_0000000140A81540(void*, void*);   // 0x0000000140A81540
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140656E70
void sub_0000000140656E70(UNIT* pArg1, ROOM* pArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    pArg1->pA8 = nullptr;
    pArg1->dwAnimMode = nArg6;
    IAllocator_415AEB00* pLocal2 = FOG_GetAllocator();
    pArg1->pMonsterData = (Object_140656E70*)pLocal2->pVtbl->p08(pLocal2, 120, 16);
    sub_00000001403361E0(pArg1->pMonsterData, (void*)120);
    pArg1->pMonsterData->n1C = 0;
    pArg1->pMonsterData->n20 = 0;
    Object_140656E70_2* pLocal3 = (Object_140656E70_2*)sub_0000000140A82780(nLocal1, nArg5);
    sub_00000001409F4720(pArg1, pLocal3->an85[(unsigned long long)pArg1->dwAnimMode]);
    pArg1->pMonsterData->p00 = pLocal3;
    pArg1->cachedType = pArg1->dwUnitType;
    pArg1->cachedKind = pArg1->dwClassId;
    pArg1->width = UnitCalculateSizeX(pArg1);
    pArg1->height = UnitCalculateSizeY(pArg1);
    sub_00000001409F84E0((Object_1409F84E0*)pArg1, pArg2, nArg3, nArg4);
    if (pLocal3->anE0[(unsigned long long)pArg1->dwAnimMode])
        UNITS_BlockCollisionPath(pArg1, pArg2, nArg3, nArg4);
    UNITS_SetUnitFlag04(pArg1, pLocal3->nE8);
    sub_0000000140A81540(pArg1, pArg2);
    sub_00000001409F47E0(pArg1, 0);
    sub_00000001403A02E0(pArg1);
    sub_00000001409F4840(pArg1, !pLocal3->anD8[(unsigned long long)pArg1->dwAnimMode] ? 1 : 0);
    if (pLocal3->anF1[(unsigned long long)pArg1->dwAnimMode] == 1)
        sub_00000001409F44F0(pArg1, 1);
    int nLocal4;
    int nLocal5;
    int nLocal6;
    bool bLocal7;
    switch (pArg1->dwClassId)
    {
    case 59:
        nLocal4 = DUNGEON_GetLevelIdFromRoom(pArg2);
        bLocal7 = DrlgGetActNum(nLocal1, nLocal4);
        nLocal6 = sub_000000014090D370(nLocal1, bLocal7);
        (void)(nLocal6 <= 255 || (_wassert((wchar_t const*)L"eLevelId <= 255", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Object.cpp", 170), 0));
        UnitSetObjectInteractType(pArg1, (unsigned char)nLocal6);
        break;
    case 60:
        nLocal5 = DUNGEON_GetLevelIdFromRoom(pArg2);
        if (nLocal5 == 38)
        {
            UnitSetObjectInteractType(pArg1, 4);
            break;
        }
        if (nLocal5 == 4)
            UnitSetObjectInteractType(pArg1, 38);
    }
    if (!sub_00000001406575D0(pArg1, 1))
        sub_00000001406579E0(pArg1, (unsigned short)pLocal3->anD0[(unsigned long long)pArg1->dwAnimMode], pLocal3->n124, pLocal3->n125, pLocal3->n126);
}
