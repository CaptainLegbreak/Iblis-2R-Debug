// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14048AA90;
struct ROOM;
struct UNIT;
struct Object_14048AA90
{
    short n00;                              // 0x00
    char _unk0x02[0x22];
    unsigned char an24[1];                  // 0x24
};

extern int g_0000000145BF2B30[];   // 0x0000000145BF2B30
extern int g_0000000145BF2B58[];   // 0x0000000145BF2B58
extern int g_0000000145BF2B80[];   // 0x0000000145BF2B80
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014039F820(void*, void*, int);   // 0x000000014039F820
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
int SELECT_IsMonsterUnit(unsigned char, void*, void*);   // 0x000000014048AA40
void* sub_00000001409A2E60(unsigned char, ROOM*, int, int, int(*)(bool,void*,void*), void*, int, int);   // 0x00000001409A2E60
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F4750(void*);   // 0x00000001409F4750
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409F7A00(UNIT*, void*);   // 0x00000001409F7A00
unsigned char sub_00000001409FBAB0(UNIT*);   // 0x00000001409FBAB0
int sub_0000000140A355A0(void*, int, int, int, int);   // 0x0000000140A355A0

// 0x000000014048AA90
void* sub_000000014048AA90(unsigned char nArg1, UNIT* pArg2, Object_14048AA90* pArg3)
{
    int nLocal1 = sub_00000001409FBAB0(pArg2) >> 3;
    ROOM* pLocal2 = UnitGetRoom(pArg2);
    for (int nLocal3 = 0; nLocal3 < 5; ++nLocal3)
    {
        int nLocal4 = nLocal1 + g_0000000145BF2B80[nLocal3] & 7;
        int nLocal5 = UnitGetGameX(pArg2) + g_0000000145BF2B30[nLocal4];
        int nLocal6 = UnitGetGameY(pArg2) + g_0000000145BF2B58[nLocal4];
        unsigned short nLocal7 = sub_0000000140A355A0(pLocal2, nLocal5, nLocal6, 1, 384);
        if (!nLocal7)
            continue;
        UNIT* pLocal8 = (UNIT*)sub_00000001409A2E60(nArg1, pLocal2, nLocal5, nLocal6, (int(*)(bool,void*,void*))SELECT_IsMonsterUnit, nullptr, 1, 448);
        if (!pLocal8)
            continue;
        if (!sub_00000001409F4750(pLocal8))
            continue;
        if (pArg3->an24[2] & gdwBitMasks[4] && (UnitGetType(pLocal8) != 1 || !sub_00000001403A8D60(nArg1, UnitGetClassEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Select.cpp", 1004), 6)) && !sub_000000014039F820(pArg2, pLocal8, pArg3->n00))
            continue;
        sub_00000001409F7A00(pArg2, pLocal8);
        return pLocal8;
    }
    return nullptr;
}
