// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C293B0_1;
struct UNIT;
struct Object_140C293B0_1
{
    char _unk0x00[0x28];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int DATATBLS_GetLevelThreshold(unsigned char, int, int);   // 0x0000000140924B70
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
int DATATBLS_GetCurrentLevelFromExp(unsigned char, int, unsigned int);   // 0x0000000140924CB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* DamageList(void*);   // 0x0000000140BC1400
void sub_0000000140BC1940(void*);   // 0x0000000140BC1940
// iblis: differs a destructor, called for a part of the object
void sub_0000000140DB0280(void*, void*);   // 0x0000000140DB0280
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E76220(void*, int, void*, void*, void*, void*);   // 0x0000000140E76220
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C293B0
void sub_0000000140C293B0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (!pArg2 || UnitGetType(pArg2))
        return;
    int nLocal1 = STATLIST_GetUnitBaseStat(pArg2, 13, 0);
    unsigned int nLocal2 = nLocal1 + nArg4;
    int nLocal3 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x105B);
    int nLocal4 = DATATBLS_GetMaxLevel(pArg1->gameVersion, nLocal3) - 1;
    unsigned char nLocal5 = pArg1->gameVersion;
    unsigned int nLocal6 = DATATBLS_GetLevelThreshold(nLocal5, nLocal3, nLocal4);
    if (nLocal2 > nLocal6)
        nLocal2 = nLocal6;
    int nLocal7 = nLocal2 - nLocal1;
    STATLIST_SetUnitStat(pArg2, 29, nLocal7, 0);
    STATLIST_SetUnitStat(pArg2, 13, nLocal2, 0);
    int nLocal8 = DATATBLS_GetCurrentLevelFromExp(pArg1->gameVersion, nLocal3, nLocal2);
    if (nArg3 != nLocal8)
    {
        sub_0000000140DB0280(pArg1, pArg2);
        Object_140C293B0_1 tLocal9;
        DamageList(&tLocal9);
        sub_0000000140E76220(pArg1, 12, pArg2, nullptr, nullptr, &tLocal9);
        sub_0000000140BC1940(&tLocal9);
    }
}
