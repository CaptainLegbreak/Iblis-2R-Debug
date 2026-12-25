// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140DA0410;
struct ROOM;
struct UNIT;
struct Object_140DA0410
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    short _unk0x04;
};

int DUNGEON_GetLevelIdFromRoom(ROOM*);   // 0x000000014090C630
bool sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C78E20(void*, void*);   // 0x0000000140C78E20
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910

// 0x0000000140DA0410
void sub_0000000140DA0410(UNIT* pArg1, int nArg2, unsigned char nArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (pLocal1)
    {
        int nLocal2 = DUNGEON_GetLevelIdFromRoom(pLocal1);
        if (nLocal2 == 0 || sub_00000001409A5C40(UNITS_GetDataSet((UNIT const*)pArg1), nLocal2) < nArg3)
            return;
    }
    Object_140DA0410 tLocal3 = {};
    tLocal3.n00 = 93;
    tLocal3.n02 = 0;
    tLocal3.n01 = (unsigned char)nArg2;
    tLocal3.n03 = 12;
    sub_0000000140C78E20(SUNIT_GetClientFromPlayer(pArg1), &tLocal3);
}
