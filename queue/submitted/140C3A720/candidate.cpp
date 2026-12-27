// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct ROOM;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x70];
    int an70[1];                            // 0x70
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140D8B680(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140D8B680
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C3A720
int sub_0000000140C3A720(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xDD8);
    unsigned char nLocal2 = pArg1->gameVersion;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 1;
    if (pLocal3->an70[0] < 0 || pLocal3->an70[0] >= DataTablesGetMonsterCount(pArg1->gameVersion))
        return 1;
    int nLocal4 = 1;
    if (pLocal3->an70[1] >= 0 && pLocal3->an70[1] < 16)
        nLocal4 = pLocal3->an70[1];
    int nLocal5 = UnitGetGameY(pArg2);
    int nLocal6 = UnitGetGameX(pArg2);
    int nLocal7 = pLocal3->an70[0];
    ROOM* pLocal8 = UnitGetRoom(pArg2);
    sub_0000000140D8B680(pArg1, pLocal8, nLocal7, nLocal6, nLocal5, nLocal4, 0);
    return 1;
}
