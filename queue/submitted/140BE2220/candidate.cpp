// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct Object_1409F7650_1;
struct Object_140BE2220;
struct Object_140C9ED20;
struct Object_140BE2220
{
    UNIT* ap00[1];                          // 0x00
    char _unk0x08[0xF8];
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409FBB80(void*, void*);   // 0x00000001409FBB80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A000F0(UNIT*);   // 0x0000000140A000F0
void sub_0000000140BC3370(UNIT*, int, int);   // 0x0000000140BC3370
void sub_0000000140C0A4C0(void*, void*, unsigned int, void*, void*, int);   // 0x0000000140C0A4C0
// iblis: differs this caller does not show the class behind the pointer
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140BE2220
int sub_0000000140BE2220(Object_140C9ED20* pArg1, UNIT* pArg2, int nArg3, unsigned int nArg4)
{
    UNIT* pLocal1 = (UNIT*)SUNIT_GetServerUnit(pArg1, 0, nArg3);
    if (pLocal1 != pArg2)
        return 0;
    if (nArg4 > 0x7FFFFFFF)
        return 0;
    if ((int)nArg4 > StatsGetCurrentStat(pArg2, 14, 0))
        return 0;
    if ((int)nArg4 > sub_0000000140A000F0(pArg2))
        return 0;
    if (nArg4 > 0)
    {
        void* pLocal2;
        UNITS_GetCoords((UNIT*)pArg2, (Object_1409F7650_1*)(&pLocal2));
        unsigned int nLocal3 = nArg4;
        if (nLocal3 > 0x77359400)
            nLocal3 = 0x77359400;
        int nLocal4 = 0;
        Object_140BE2220 tLocal5;
        sub_0000000140C0A4C0(pArg1, pArg2, nLocal3, &tLocal5, &nLocal4, 32);
        if (nLocal4 == 0)
            return 1;
        for (int nLocal6 = 0; nLocal6 < nLocal4; ++nLocal6)
        {
            UNIT* pLocal7 = tLocal5.ap00[nLocal6];
            if (pArg2 && !UnitGetType(pArg2))
                sub_00000001409FBB80(pLocal7, pArg2);
            int nLocal8 = StatsGetCurrentStat(pArg2, 14, 0);
            int nLocal9 = nLocal8 - StatsGetCurrentStat(pLocal7, 14, 0);
            sub_0000000140BC3370(pArg2, 14, nLocal9);
        }
    }
    return 1;
}
