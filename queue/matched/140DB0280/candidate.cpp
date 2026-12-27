// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140DB0280)(void*, int, void*, short, short);
struct D2ClientStrc;
struct UNIT;
struct Object_140DB0280;
struct Object_140DB0280_1;
struct Object_140DB0280_2;
struct Object_140DB0280_2
{
    char _unk0x00[0x40];
    Fn_140DB0280 p40;                       // 0x40
};
struct Object_140DB0280_1
{
    char _unk0x00[0x3F];
    unsigned char n3F;                      // 0x3F
    unsigned char n40;                      // 0x40
    unsigned char n41;                      // 0x41
    char _unk0x42[0xA];
    char c4C;                               // 0x4C
    char c4D;                               // 0x4D
};
struct Object_140DB0280
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    char _unk0x0A[0xF8];
    unsigned char n102;                     // 0x102
    char _unk0x103[0x3];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x1A9A9];
    unsigned char n1AAB0;                   // 0x1AAB0
};

void* sub_000000014038E4C0(unsigned char, int);   // 0x000000014038E4C0
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int StatsGetCurrentMaxHP(UNIT*);   // 0x00000001409160E0
int sub_0000000140916110(UNIT*);   // 0x0000000140916110
int STATLIST_GetMaxStaminaFromUnit(UNIT*);   // 0x0000000140916140
int DATATBLS_GetLevelThreshold(unsigned char, int, int);   // 0x0000000140924B70
// iblis: differs the pointer types here are ours, and the code is the same
int DATATBLS_GetCurrentLevelFromExp(unsigned char, int, unsigned int);   // 0x0000000140924CB0
// iblis: differs the pointer types here are ours, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_00000001409FC590(UNIT*);   // 0x00000001409FC590
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140BA3EF0(void*);   // 0x0000000140BA3EF0
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140C64C90(void*, void*);   // 0x0000000140C64C90
// iblis: differs the pointer types here are ours, and the code is the same
void D2GAME_UpdatePlayerItems(void*, void*, int);   // 0x0000000140C65320
// iblis: differs the pointer types here are ours, and the code is the same
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
D2ClientStrc* CLIENTS_GetNext(D2ClientStrc*);   // 0x0000000140C83BD0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void sub_0000000140DB0AF0(void*, void*);   // 0x0000000140DB0AF0

// 0x0000000140DB0280
void sub_0000000140DB0280(Object_140DB0280* pArg1, UNIT* pArg2)
{
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrEval.cpp", 151);
    int nLocal2 = STATLIST_GetUnitBaseStat(pArg2, 12, 0);
    int nLocal3 = StatsGetCurrentStat(pArg2, 13, 0);
    unsigned char nLocal4 = pArg1->n106;
    int nLocal5 = DATATBLS_GetCurrentLevelFromExp(nLocal4, nLocal1, nLocal3);
    STATLIST_SetUnitStat(pArg2, 12, nLocal5, 0);
    STATLIST_SetUnitStat(pArg2, 30, DATATBLS_GetLevelThreshold(pArg1->n106, nLocal1, nLocal5), 0);
    int nLocal6 = nLocal5 - nLocal2;
    if (nLocal6 <= 0)
        return;
    UNIT* pLocal7 = pArg2;
    for (D2ClientStrc* pLocal8 = UnitGetClient(pArg2); pLocal8; pLocal8 = CLIENTS_GetNext(pLocal8))
    {
        UNIT* pLocal9 = CLIENTS_GetPlayerFromClient(pLocal8, 0);
        if (pLocal9)
            pLocal7 = pLocal9;
    }
    if (pLocal7 == pArg2)
        pArg1->n102 = STATLIST_GetUnitBaseStat(pArg2, 12, 0);
    Object_140DB0280_1* pLocal10 = (Object_140DB0280_1*)sub_000000014038E4C0(pArg1->n106, nLocal1);
    if (!pLocal10)
        return;
    int nLocal11 = STATLIST_GetUnitBaseStat(pArg2, 7, 0) + (pLocal10->n3F * nLocal6 << 6);
    STATLIST_SetUnitStat(pArg2, 7, nLocal11, 0);
    int nLocal12 = StatsGetCurrentMaxHP(pArg2);
    if (StatsGetCurrentStat(pArg2, 6, 0) > 0)
        STATLIST_SetUnitStat(pArg2, 6, nLocal12, 0);
    int nLocal13 = STATLIST_GetUnitBaseStat(pArg2, 9, 0) + (pLocal10->n41 * nLocal6 << 6);
    STATLIST_SetUnitStat(pArg2, 9, nLocal13, 0);
    int nLocal14 = sub_0000000140916110(pArg2);
    STATLIST_SetUnitStat(pArg2, 8, nLocal14, 0);
    int nLocal15 = STATLIST_GetUnitBaseStat(pArg2, 11, 0) + (pLocal10->n40 * nLocal6 << 6);
    STATLIST_SetUnitStat(pArg2, 11, nLocal15, 0);
    int nLocal16 = STATLIST_GetMaxStaminaFromUnit(pArg2);
    STATLIST_SetUnitStat(pArg2, 10, nLocal16, 0);
    sub_0000000140912830(pArg2, 4, nLocal6 * pLocal10->c4C, 0);
    sub_0000000140912830(pArg2, 5, nLocal6 * pLocal10->c4D, 0);
    SUNIT_AttachSound(pArg2, 2, pArg2);
    sub_0000000140DB0AF0(pArg1, pArg2);
    sub_0000000140C64C90(pArg1, pArg2);
    D2GAME_UpdatePlayerItems(pArg1, pArg2, 1);
    Object_140DB0280_2** pLocal17 = (Object_140DB0280_2**)sub_0000000140BA3EF0(&pArg1->n1AAB0);
    Fn_140DB0280 pLocal18 = (*pLocal17)->p40;
    void* pLocal19 = sub_00000001409FC590((UNIT*)pArg2);
    int nLocal20 = pArg1->n08;
    pLocal18(pLocal17, nLocal20, pLocal19, (short)nLocal1, (short)nLocal5);
}
