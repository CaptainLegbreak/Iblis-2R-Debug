// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientEntryStrc;
struct D2DynamicPathStrc;
struct D2SeedStrc;
struct D2UnitStrc;
struct D2SuperUniquesTxt;
struct Object_140610C50_2;
struct UNIT;
struct ROOM;
struct Object_140A3EBC0;
struct Object_14039AD60;
struct D2MonStatsTxt;
struct Object_14039AD60_3;
struct Object_14039AD60_4;
struct Object_14039AD60_5;
struct Object_14039AD60_6;
struct Object_14039AD60_7;
struct Object_14039AD60_8;
struct Object_14039AD60_9;
struct Object_14039AD60_10;
struct Object_14039AD60
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    long long n20;                      // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    int n30;                            // 0x30
};
struct UNIT
{
    int eType;                          // 0x00
    int nClass;                         // 0x04
    int dwId;                           // 0x08
    char _unk0x0C[0x28];
    int dwGameVersion;                  // 0x34
    char _unk0x38[0xA0];
    void* pGame;                        // 0xD8
    char _unk0xE0[0x58];
    void* pTimer;                       // 0x138
    char _unk0x140[0x38];
    int cachedType;                     // 0x178
    int cachedKind;                     // 0x17C
    int sizeX;                          // 0x180
    int sizeY;                          // 0x184
    int field188;                       // 0x188
};
struct D2MonStatsTxt
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
    char _unk0x38[0x50];
    unsigned char n88;                  // 0x88
};
struct Object_14039AD60_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14039AD60_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14039AD60_5
{
    char _unk0x00[0xE];
    unsigned char n0E;                  // 0x0E
};
struct Object_14039AD60_6
{
    char _unk0x00[0x122];
    unsigned char a122[1];
};
struct Object_14039AD60_7
{
    unsigned char n00;                  // 0x00
};
struct Object_14039AD60_8
{
    char _unk0x00[0x2B];
    unsigned char a2B[1];
};
struct Object_14039AD60_9
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct Object_14039AD60_10
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};

extern char g_0000000149D2C6E0[];   // 0x0000000149D2C6E0
int sub_0000000140367E00();   // 0x0000000140367E00
unsigned char sub_000000014036B020();   // 0x000000014036B020
void* sub_000000014039A910(int, int);   // 0x000000014039A910
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_000000014039D250(void*, int);   // 0x000000014039D250
void sub_000000014039D300(void*, int);   // 0x000000014039D300
int sub_00000001403A0330(UNIT*, int);   // 0x00000001403A0330
void* sub_00000001403A18F0(UNIT*);   // 0x00000001403A18F0
void CUNIT_ApplyClassEffects(void*, unsigned short);   // 0x00000001403A1EA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403A6350(void*, int);   // 0x00000001403A6350
void* sub_00000001403A6390(void*, void*, unsigned long long);   // 0x00000001403A6390
unsigned short sub_00000001403A6640(long long);   // 0x00000001403A6640
int sub_00000001403A66D0(int);   // 0x00000001403A66D0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
void* sub_00000001403A8F70(UNIT*);   // 0x00000001403A8F70
void* sub_00000001403A91C0(void*);   // 0x00000001403A91C0
unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140498FF0(UNIT*, unsigned short);   // 0x0000000140498FF0
bool sub_0000000140499090();   // 0x0000000140499090
int sub_00000001404990E0();   // 0x00000001404990E0
void sub_00000001404B29D0(UNIT*);   // 0x00000001404B29D0
D2ClientEntryStrc* sub_0000000140510ED0_GetPetEntry(int);   // 0x0000000140510ED0
int sub_00000001405111B0(UNIT*, int, int);   // 0x00000001405111B0
int sub_00000001405114F0_GetPetType(int);   // 0x00000001405114F0
int sub_0000000140511570(UNIT*);   // 0x0000000140511570
void sub_000000014053A070(D2UnitStrc*);   // 0x000000014053A070
void sub_000000014060FBD0(void*, void*, int);   // 0x000000014060FBD0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140610B50(void*);   // 0x0000000140610B50
void sub_0000000140610C50(UNIT*, void*, int, int, unsigned short, int, Object_140610C50_2*);   // 0x0000000140610C50
void sub_0000000140614180(void*, int);   // 0x0000000140614180
void sub_0000000140614200(void*, unsigned short);   // 0x0000000140614200
void sub_000000014065B130(UNIT*);   // 0x000000014065B130
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9DD0(D2DynamicPathStrc*, bool);   // 0x00000001409E9DD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4310(void*, int);   // 0x00000001409F4310
void sub_00000001409F4370(void*, int);   // 0x00000001409F4370
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void* CreateUnit(unsigned char, int);   // 0x00000001409F6120
int sub_00000001409F70C0(UNIT*);   // 0x00000001409F70C0
int UnitCalculateSizeY(UNIT*);   // 0x00000001409F7350
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
void* sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs the caller takes 8 bytes
int MonsterGetBossHcIdx(UNIT*);   // 0x0000000140A80850
void MonsterSetBossHcIdx(UNIT*, short);   // 0x0000000140A80890
void sub_0000000140A80910(void*, unsigned short);   // 0x0000000140A80910
D2SuperUniquesTxt* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140ADD870(UNIT*, unsigned short);   // 0x0000000140ADD870

// 0x000000014039AD60
void* sub_000000014039AD60(Object_14039AD60* pArg1, void* pArg2, unsigned long long nArg3, unsigned short nArg4, unsigned short nArg5, int nArg6, Object_14039AD60_7* pArg7)
{
    unsigned char nLocal1 = sub_000000014036B020();
    if (pArg1->n00 == sub_00000001405111B0(sub_000000014039CEC0(sub_0000000140367E00()), 7, 1))
    {
        void* pLocal2 = sub_000000014039C750(pArg1->n00, 1);
        if (pLocal2)
        {
            sub_000000014053A070((D2UnitStrc*)pLocal2);
            sub_000000014065B130((UNIT*)pLocal2);
            sub_00000001403A0330((UNIT*)pLocal2, pArg1->n30);
            return pLocal2;
        }
    }
    int nLocal3 = sub_00000001403A66D0(pArg1->n08);
    Object_14039AD60_5* pLocal4 = (Object_14039AD60_5*)sub_00000001403A83B0(nLocal1, nLocal3);
    if (!pLocal4)
    {
        return 0;
    }
    D2MonStatsTxt* pLocal5 = (D2MonStatsTxt*)sub_00000001403A85A0(nLocal1, nLocal3);
    if (!pLocal5)
    {
        return 0;
    }
    UNIT* pLocal6 = (UNIT*)CreateUnit(nLocal1, 1);
    pLocal6->pGame = sub_00000001403A6350(g_0000000149D2C6E0, 5);
    void* pLocal7 = pLocal6;
    if (nArg6)
    {
        sub_00000001409F4310(pLocal7, 1);
        sub_00000001409F4370(pLocal7, 1);
    }
    int nLocal8 = pArg1->n10;
    int nLocal9 = pArg1->n18;
    pLocal6->eType = 1;
    pLocal6->nClass = pArg1->n08;
    pLocal6->dwId = pArg1->n00;
    pLocal6->pTimer = 0;
    pLocal6->field188 = 0;
    pLocal6->cachedType = pLocal6->eType;
    pLocal6->cachedKind = pLocal6->nClass;
    pLocal6->sizeX = sub_00000001409F70C0((UNIT*)pLocal6);
    pLocal6->sizeY = UnitCalculateSizeY((UNIT*)pLocal6);
    void* pLocal10 = sub_000000014039A910(nLocal8, nLocal9);
    sub_0000000140A3EBC0((Object_140A3EBC0*)UNITS_GetSeed((UNIT*)pLocal6));
    if (pLocal10)
    {
        pLocal6->dwGameVersion = SEED_RollRandomNumber((D2SeedStrc*)sub_000000014090DF90((ROOM*)pLocal10));
    }
    int nLocal11 = pLocal6->dwGameVersion;
    void* pLocal12 = UNITS_GetSeed((UNIT*)pLocal6);
    sub_0000000140A3EC10((D2SeedStrc*)pLocal12, nLocal11);
    sub_0000000140614200(pLocal7, 0);
    MonsterUniqueSetFlag((UNIT*)pLocal7, sub_00000001403A6640(pArg1->n20), 1);
    if (MonsterUniqueTestFlag((UNIT*)pLocal7, 2))
    {
        MonsterSetBossHcIdx((UNIT*)pLocal7, (short)nArg5);
    }
    sub_0000000140614180(pLocal7, pArg1->n28);
    sub_0000000140ADD870((UNIT*)pLocal7, pLocal5->n36);
    if (nArg3)
    {
        sub_0000000140A80910(pLocal7, nArg4);
        unsigned long long nLocal13 = (unsigned long long)sub_0000000140A80730(pLocal7);
        int nLocal14 = 0;
        for (; nLocal14 < 9; ++nLocal14)
        {
            unsigned char nLocal15 = ((Object_14039AD60_3*)nArg3)->n00;
            ++nArg3;
            ((Object_14039AD60_4*)nLocal13)->n00 = nLocal15;
            ++nLocal13;
        }
    }
    if (pArg2)
    {
        void* pLocal16 = sub_00000001403A8F70((UNIT*)pLocal7);
        if (pLocal16)
        {
            sub_00000001403A6390(pLocal16, pArg2, 16);
        }
    }
    sub_0000000140610C50((UNIT*)pLocal6, pLocal10, nLocal8, nLocal9, *(unsigned short*)((char*)&nLocal3 + 0), pArg1->n30, (Object_140610C50_2*)pArg7);
    unsigned char nLocal17 = pLocal4->n0E;
    void* pLocal18 = sub_00000001409F41F0((UNIT*)pLocal7);
    sub_00000001409E9DD0((D2DynamicPathStrc*)pLocal18, *(bool*)&nLocal17);
    sub_000000014065B130((UNIT*)pLocal6);
    CUNIT_ApplyClassEffects(pLocal7, *(unsigned short*)((char*)&nLocal3 + 0));
    int nLocal19 = 2;
    if (pLocal5->n88 < 8)
    {
        nLocal19 += pLocal5->n88;
    }
    if (sub_0000000140610B50(pLocal7) && !sub_00000001403A8D60(nLocal1, nLocal3, 15))
    {
        nLocal19 = sub_0000000140498FF0((UNIT*)pLocal7, nArg4);
    }
    if (sub_0000000140499090())
    {
        nLocal19 = sub_00000001404990E0();
    }
    Object_14039AD60_6* pLocal20 = (Object_14039AD60_6*)sub_00000001403A83B0(nLocal1, nLocal3);
    if (pLocal20 && pLocal20->a122[(unsigned int)pArg7->n00])
    {
        nLocal19 = pLocal20->a122[(unsigned int)pArg7->n00];
        if (nLocal19 == 255)
        {
            if (sub_0000000140511570((UNIT*)pLocal7))
            {
                nLocal19 = 0;
            }
            else
            {
                nLocal19 = 1;
            }
        }
    }
    if (MonsterUniqueTestFlag((UNIT*)pLocal7, 2))
    {
        Object_14039AD60_8* pLocal21 = (Object_14039AD60_8*)DATATBLS_GetSuperUniquesTxtRecord(nLocal1, (short)MonsterGetBossHcIdx((UNIT*)pLocal7));
        if (pLocal21 && pLocal21->a2B[(unsigned int)pArg7->n00])
        {
            nLocal19 = pLocal21->a2B[(unsigned int)pArg7->n00];
        }
    }
    if (nLocal19 >= 30)
    {
        nLocal19 = 2;
    }
    sub_000000014039D250(pLocal7, nLocal19);
    sub_000000014039D300(pLocal7, nLocal19);
    pLocal6 = (UNIT*)sub_00000001403A18F0((UNIT*)pLocal6);
    if (sub_00000001405114F0_GetPetType(pLocal6->dwId) == 7)
    {
        Object_14039AD60_10* pLocal22 = (Object_14039AD60_10*)sub_0000000140510ED0_GetPetEntry(pLocal6->dwId);
        if (pLocal22)
        {
            Object_14039AD60_9 tLocal23;
            tLocal23.n04 = pLocal22->n00;
            tLocal23.n00 = pLocal22->n04;
            sub_000000014060FBD0(pLocal7, &tLocal23, pLocal22->n06);
        }
    }
    sub_00000001404B29D0((UNIT*)pLocal7);
    void* pLocal24 = pLocal6;
    void* pLocal25 = sub_00000001403A91C0(sub_0000000140A2E750());
    sub_00000001403A8B00(pLocal25, &pLocal24);
    return pLocal7;
}
