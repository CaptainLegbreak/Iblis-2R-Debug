// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140BE3BE0;
struct UNIT;
struct Object_140BE3BE0
{
    char _unk0x00[0x101];
    unsigned char n101;                     // 0x101
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
bool sub_0000000140B97050();   // 0x0000000140B97050
void sub_0000000140BC3370(UNIT*, int, int);   // 0x0000000140BC3370
int sub_0000000140BE2220(void*, void*, int, unsigned int);   // 0x0000000140BE2220
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0

// 0x0000000140BE3BE0
void sub_0000000140BE3BE0(Object_140BE3BE0* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, 12, 0);
    int nLocal2 = StatsGetCurrentStat(pArg2, 14, 0);
    int nLocal3 = StatsGetCurrentStat(pArg2, 15, 0);
    int nLocal4 = nLocal2 + nLocal3;
    int nLocal5 = nLocal1 < 20 ? nLocal1 : 20;
    int nLocal6 = nLocal1 * 500;
    int nLocal7 = nLocal5 * nLocal4 / 100;
    int nLocal8 = nLocal4 - nLocal7;
    int nLocal9 = 0;
    if (pArg3 && pArg3 != pArg2)
    {
        if (!UnitGetType(pArg3))
            nLocal9 = 1;
        else if (UnitGetType(pArg3) == 1)
        {
            UNIT* pLocal10 = (UNIT*)sub_0000000140CC44A0(pArg3);
            if (pLocal10 && !UnitGetType(pLocal10))
                nLocal9 = 1;
        }
    }
    if (Byte(pArg1->n101) == Byte(3))
    {
        if (nLocal8 < nLocal6)
        {
            nLocal7 = nLocal4 - nLocal6;
            if (nLocal7 < 0)
                nLocal7 = 0;
        }
        if (nLocal7 > nLocal2)
            nLocal7 = nLocal2;
    }
    if (nLocal9 != 0)
    {
        if (sub_0000000140B97050())
            return;
        if (nLocal7 > nLocal2)
        {
            sub_0000000140BC3370(pArg2, 15, nLocal3 - (nLocal7 - nLocal2));
            sub_0000000140BC3370(pArg2, 14, nLocal7);
        }
        sub_0000000140BE2220(pArg1, pArg2, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 938), nLocal7);
    }
    else
    {
        if (nLocal7 <= nLocal2)
        {
            int nLocal11 = nLocal2 - nLocal7;
            sub_0000000140BE2220(pArg1, pArg2, UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 951), nLocal11);
        }
        else if (Byte(pArg1->n101) != Byte(3))
            sub_0000000140BC3370(pArg2, 15, nLocal3 - (nLocal7 - nLocal2));
        sub_0000000140BC3370(pArg2, 14, 0);
    }
    sub_0000000140BC3370(pArg2, 175, nLocal7);
}
