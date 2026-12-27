// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

struct D2SeedStrc;
struct D2SuperUniquesTxt;
struct Object_140695870;
struct UNIT;
struct Object_140692970;
struct Object_140692970_1;
struct Object_140692970_3;
struct D2MonStatsTxt;
struct Object_140692970_5;
struct Object_140692970_6;
struct Object_140692970_7;
struct Key_140695870 { unsigned short n; };
struct Key_1406958D0 { unsigned short n; };
struct Key_140695930 { unsigned short n; };
struct Element_140695870
{
    Element_140695870(const Key_140695870&, int&&);   // 0x0000000140695870
    // iblis: differs a constructor
    Element_140695870(const Key_1406958D0&, int&&);   // 0x00000001406958D0
    Element_140695870(const Key_140695930&, int&&);   // 0x0000000140695930
    int _unk0x00[1];
};
struct Extra1_140695FB0 {};
struct Extra2_140695FB0 {};
struct Extra3_140695FB0
{
    Extra3_140695FB0();   // 0x0000000140695D50
};
struct Container_140695FB0
{
    Container_140695FB0(std::initializer_list<Element_140695870>, void*, const Extra1_140695FB0&, const Extra2_140695FB0&, const Extra3_140695FB0&);   // 0x0000000140695FB0
    ~Container_140695FB0();   // 0x00000001406960D0
    void* _unk0x00[1];
};
struct Object_140692970
{
    Object_140692970() = default; Object_140692970(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    short n04;                          // 0x04
    unsigned short _unk0x06;
    unsigned short n08;                 // 0x08
    unsigned short _unk0x0A;
    unsigned short n0C;                 // 0x0C
    unsigned short _unk0x0E;
    int n10;                            // 0x10
};
struct Object_140692970_1
{
    void* _unk0x00[1];
    D2SuperUniquesTxt* p08;             // 0x08
};
struct D2SuperUniquesTxt
{
    char _unk0x00[0x2];
    unsigned short nNameStr;            // 0x02
};
struct Object_140692970_3
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
};
struct D2MonStatsTxt
{
    char _unk0x00[0x36];
    unsigned short n36;                 // 0x36
};
struct Object_140692970_5
{
    void* _unk0x00[3];
};
struct Object_140692970_6
{
    void* _unk0x00[3];
};
struct Object_140692970_7
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};

extern char g_0000000145C6D318[];   // 0x0000000145C6D318
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_0000000140610AD0(void*);   // 0x0000000140610AD0
unsigned short sub_00000001406927F0(int);   // 0x00000001406927F0
unsigned short sub_00000001406928F0(void*);   // 0x00000001406928F0
bool sub_00000001406960F0(void*, void*);   // 0x00000001406960F0
void* sub_0000000140696140(void*);   // 0x0000000140696140
void* sub_00000001406968F0(void*, void*);   // 0x00000001406968F0
void sub_0000000140696980(void*, void*, void*);   // 0x0000000140696980
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int MonsterGetBossHcIdx(UNIT*);   // 0x0000000140A80850
unsigned short sub_0000000140A8EC30(unsigned char, void*);   // 0x0000000140A8EC30
unsigned short sub_0000000140A8EC60(unsigned char, void*);   // 0x0000000140A8EC60
unsigned short sub_0000000140A8EC90(unsigned char, void*);   // 0x0000000140A8EC90
D2SuperUniquesTxt* DATATBLS_GetSuperUniquesTxtRecord(unsigned char, int);   // 0x0000000140A8ECC0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140ADD870(UNIT*, unsigned short);   // 0x0000000140ADD870
void sub_0000000140ADD940(UNIT*, unsigned short, unsigned short, unsigned short, unsigned short);   // 0x0000000140ADD940

// 0x0000000140692970
void MONUNIQUE_SetMonsterHoverName(void* pArg1, int nArg2, int nArg3)
{
    if (!nArg3)
    {
        return;
    }
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg1);
    unsigned short nLocal2 = sub_00000001406928F0(pArg1);
    if (MonsterUniqueTestFlag((UNIT*)pArg1, 512))
    {
        sub_0000000140ADD870((UNIT*)pArg1, sub_00000001406927F0(StatsGetCurrentStat((UNIT*)pArg1, 367, 0)));
        return;
    }
    unsigned char nValue00 = UnitGetGameVersion((UNIT const*)pArg1);
    if (MonsterUniqueTestFlag((UNIT*)pArg1, 2))
    {
        D2SuperUniquesTxt* pRecord = (D2SuperUniquesTxt*)DATATBLS_GetSuperUniquesTxtRecord(nValue00, (short)MonsterGetBossHcIdx((UNIT*)pArg1));
        if (pRecord)
        {
            if (!pRecord->nNameStr)
            {
                sub_0000000140ADD870((UNIT*)pArg1, 0x1506);
            }
            else
            {
                sub_0000000140ADD870((UNIT*)pArg1, pRecord->nNameStr);
            }
        }
        return;
    }
    short nValue04 = (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 119);
    if (sub_0000000140610AD0(pArg1))
    {
        int nValue10 = 0;
        for (; nValue10 < 4; ++nValue10)
        {
            if (((Object_140692970_3*)g_0000000145C6D318)[nValue10].n00 == nArg2)
            {
                break;
            }
        }
        D2MonStatsTxt* pLocal5 = (D2MonStatsTxt*)sub_00000001403A85A0(nValue00, nValue04);
        sub_0000000140ADD940((UNIT*)pArg1, 0x2B40, ((Object_140692970_3*)g_0000000145C6D318)[nValue10].n04, pLocal5->n36, 0);
        return;
    }
    sub_0000000140A3EC10((D2SeedStrc*)pLocal1, nLocal2);
    if (nArg2 == 12)
    {
        sub_0000000140ADD870((UNIT*)pArg1, 0xC27);
        return;
    }
    static Container_140695FB0 s_t149E89A20({ Element_140695870{ Key_140695870{ (unsigned short)156 }, 0xBCD }, Element_140695870{ Key_140695870{ (unsigned short)211 }, 0xBEE }, Element_140695870{ Key_140695870{ (unsigned short)242 }, 0xBF6 }, Element_140695870{ Key_1406958D0{ (unsigned short)256 }, 1014 }, Element_140695870{ Key_140695870{ (unsigned short)243 }, 0xBF4 }, Element_140695870{ Key_140695870{ (unsigned short)333 }, 0xBF4 }, Element_140695870{ Key_140695870{ (unsigned short)544 }, 0xBF5 }, Element_140695870{ Key_140695930{ (unsigned short)707 }, 0x2B92 }, Element_140695870{ Key_140695870{ (unsigned short)708 }, 0xBEE }, Element_140695870{ Key_140695870{ (unsigned short)704 }, 0xBF6 }, Element_140695870{ Key_1406958D0{ (unsigned short)706 }, 1014 }, Element_140695870{ Key_140695870{ (unsigned short)705 }, 0xBF4 }, Element_140695870{ Key_140695870{ (unsigned short)709 }, 0xBF5 } }, (void*)8, Extra1_140695FB0(), Extra2_140695FB0(), Extra3_140695FB0());
    Object_140692970_5 tLocal6;
    sub_0000000140696980(&s_t149E89A20, &tLocal6, &nValue04);
    Object_140692970_6 tLocal7;
    if (sub_00000001406960F0(&tLocal6, sub_00000001406968F0(&s_t149E89A20, &tLocal7)))
    {
        sub_0000000140ADD870((UNIT*)pArg1, ((Object_140692970_7*)sub_0000000140696140(&tLocal6))->n02);
        return;
    }
    unsigned short nValue0C = sub_0000000140A8EC30(nValue00, pArg1);
    unsigned short nValue08 = sub_0000000140A8EC60(nValue00, pArg1);
    if (sub_0000000140491090((D2SeedStrc*)pLocal1, 100) >= 50)
    {
        sub_0000000140ADD940((UNIT*)pArg1, 0x6B9, nValue0C, nValue08, 0xFFFF);
        return;
    }
    sub_0000000140ADD940((UNIT*)pArg1, 0x6BA, nValue0C, nValue08, sub_0000000140A8EC90(nValue00, pArg1));
}
