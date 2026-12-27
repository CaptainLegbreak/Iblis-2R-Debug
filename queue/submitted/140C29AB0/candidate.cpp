// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ClientStrc;
struct D2GameStrc;
struct D2PetInfoStrc;
struct Object_140C29AB0_1;
struct Object_140C29AB0_2;
struct UNIT;
struct Object_140C29AB0_2
{
    char _unk0x00[0x28];
};
struct Object_140C29AB0_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct D2PetInfoStrc
{
    char _unk0x00[0x8];
    int nId;                            // 0x08
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int DATATBLS_GetMaxLevel(unsigned char, int);   // 0x0000000140924C10
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
int sub_0000000140B007E0(int, int);   // 0x0000000140B007E0
void* sub_0000000140BC1400(void*);   // 0x0000000140BC1400
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000140BC1940(void*);   // 0x0000000140BC1940
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000140C77360(void*, UNIT*, unsigned short, int, unsigned int);   // 0x0000000140C77360
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void* sub_0000000140D772D0(void*, int);   // 0x0000000140D772D0
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERAI_UpdateMercStatsAndSkills(void*, void*, void*, int);   // 0x0000000140E06E90
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E07820(D2GameStrc*, UNIT*, int);   // 0x0000000140E07820
int sub_0000000140E76220(void*, int, UNIT*, void*, void*, void*);   // 0x0000000140E76220

// 0x0000000140C29AB0
void sub_0000000140C29AB0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5)
{
    if (nArg5 <= 0)
        return;
    D2PetInfoStrc* pLocal1 = (D2PetInfoStrc*)sub_0000000140D772D0(pArg2, UnitGetIdEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0x112B));
    if (!pLocal1)
        return;
    int nLocal2 = pLocal1->nId;
    Object_140C29AB0_1* pLocal3 = (Object_140C29AB0_1*)sub_0000000140A8CB10(pArg1->gameVersion, Byte(pArg1->gameVersion) != Byte(1) ? 1 : 0, nLocal2, nArg4);
    if (!pLocal3)
        return;
    int nLocal4 = StatsGetCurrentStat(pArg2, 12, 0);
    if (nArg4 >= nLocal4)
        return;
    int nLocal5 = STATLIST_GetUnitBaseStat(pArg3, 13, 0);
    unsigned int nLocal6 = nLocal5 + nArg5 * 2;
    int nLocal7 = DATATBLS_GetMaxLevel(pArg1->gameVersion, 0) - 1;
    if (nArg4 >= nLocal7)
        return;
    STATLIST_SetUnitStat(pArg3, 13, nLocal6, 0);
    sub_0000000140C77360(UnitGetClient(pArg2), pArg3, 13, nLocal5, nLocal6);
    int nLocal8 = nArg4;
    do
    {
        unsigned int nLocal9 = sub_0000000140B007E0(nLocal8 + 1, pLocal3->n20);
        if (nLocal9 > nLocal6)
            break;
        ++nLocal8;
    } while (nLocal8 < nLocal7);
    if (nLocal8 > nArg4)
    {
        MONSTERAI_UpdateMercStatsAndSkills(pArg1, pArg2, pArg3, nLocal8);
        sub_0000000140E07820(pArg1, pArg2, 0);
        SUNIT_AttachSound(pArg3, 98, pArg2);
        Object_140C29AB0_2 tLocal10;
        sub_0000000140BC1400(&tLocal10);
        sub_0000000140E76220(pArg1, 12, (UNIT*)pArg3, nullptr, nullptr, &tLocal10);
        sub_0000000140BC1940(&tLocal10);
    }
}
