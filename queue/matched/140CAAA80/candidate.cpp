// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct Object_140CB4550;
struct ROOM;
struct UNIT;
struct Object_140CAAA80;
struct Object_140CAAA80_1;
struct Object_140CAAA80_3;
struct Object_140CAAA80_4;
struct Object_140CAAA80_5;
struct Object_140CAAA80_6;
struct Object_140CAAA80_7;
struct Object_140CAAA80_8;
struct Object_140CAAA80_9;
struct Object_140CAAA80_1
{
    long long _unk0x00[1];
};
struct Object_140CAAA80
{
    char _unk0x00[0x104];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                 // 0x106
    char _unk0x107[0xD1];
    Object_140CAAA80_1 a1D8[13439];
    char _unk0x1A5D0[0x4];
    int n1A5D4;                         // 0x1A5D4
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x2F0];
    unsigned char n2F0;                 // 0x2F0
};
struct Object_140CAAA80_3
{
    int n00;                            // 0x00
};
struct Object_140CAAA80_4
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_140CAAA80_5
{
    void* p00;                          // 0x00
};
struct Object_140CAAA80_6
{
    void* _unk0x00[4];
};
struct Object_140CAAA80_7
{
    void* _unk0x00[4];
};
struct Object_140CAAA80_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x6F];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
};
#pragma pack(push, 1)
struct Object_140CAAA80_9
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x1];
    int n03;                            // 0x03
    char _unk0x07[0x1B];
};
#pragma pack(pop)

void* sub_0000000140352640(void*, void*);   // 0x0000000140352640
// iblis: differs the pointer types here are ours, and the code is the same
void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the pointer types here are ours, and the code is the same
int RoomGetLevelID(void*);   // 0x000000014090C630
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_0000000140A0D700(unsigned char, int);   // 0x0000000140A0D700
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
bool sub_0000000140C8F820(D2GameStrc*, int);   // 0x0000000140C8F820
void sub_0000000140CAB6B0(D2GameStrc*, UNIT*, void*);   // 0x0000000140CAB6B0
// iblis: differs the pointer types here are ours, and the code is the same
void MONSTERUNIQUE_AssignRandomUMods(void*, void*, int, int, int, void*);   // 0x0000000140CABFA0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140CAC910(void*, void*, void*, int, int, int, int, unsigned short);   // 0x0000000140CAC910
void sub_0000000140CAFF80(void*, void*, void*, void*);   // 0x0000000140CAFF80
void sub_0000000140CB44F0(void*);   // 0x0000000140CB44F0
void sub_0000000140CB4550(unsigned char, Object_140CB4550*, void*);   // 0x0000000140CB4550
void sub_0000000140CB4860(UNIT*, int, int, int, int);   // 0x0000000140CB4860
void sub_0000000140CB48E0(void*, int, void*);   // 0x0000000140CB48E0
void sub_0000000140CB53C0(void*, void*, void*);   // 0x0000000140CB53C0
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140CBB730(void*, void*);   // 0x0000000140CBB730
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140CBB780(void*);   // 0x0000000140CBB780
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140CBB980(void*);   // 0x0000000140CBB980
void* sub_0000000140CBBF60(void*, void*);   // 0x0000000140CBBF60
void* sub_0000000140CBFC40(void*);   // 0x0000000140CBFC40
void sub_0000000140CCBBE0(void*, void*);   // 0x0000000140CCBBE0
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0

// 0x0000000140CAAA80
bool sub_0000000140CAAA80(Object_140CAAA80* pArg1, int nArg2, int nArg3, short nArg4, void* pArg5)
{
    int nLocal1 = RoomGetLevelID((ROOM*)pArg5);
    if (!nLocal1 || !sub_0000000140C8F820((D2GameStrc*)pArg1, nLocal1))
    {
        return false;
    }
    D2MonsterRegionStrc* pLocal2 = (D2MonsterRegionStrc*)sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->a1D8[0]), nLocal1);
    if (!pLocal2)
    {
        return false;
    }
    Object_140CAAA80_4* pLocal3 = (Object_140CAAA80_4*)(&pLocal2->n2F0);
    int nLocal4 = sub_0000000140A0D700(pArg1->n106, pArg1->n104);
    if (nLocal4 <= 0)
    {
        return false;
    }
    if (pArg1->n1A5D4 > nLocal4)
    {
        int nLocal5 = 1;
        pArg1->n1A5D4 = ((Object_140CAAA80_3*)bcMax(&nLocal4, &nLocal5))->n00;
    }
#line 4924 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(sub_0000000140CBFC40(&pLocal3->n60) > (void*)0 && sub_0000000140CBFC40(&pLocal3->n60) <= (void*)(long long)nLocal4, "difficulty.heraldTiers.size() > 0 && difficulty.heraldTiers.size() <= maxTiers");
#line 4925 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
    D2_ASSERT_TEXT(pArg1->n1A5D4 >= 1, "game->desecratedZonesData.heraldTier >= 1");
    int nLocal6 = pArg1->n1A5D4;
    unsigned long long nLocal7 = (unsigned long long)((char*)sub_0000000140CBFC40(&pLocal3->n60) - 1);
    unsigned long long nLocal8 = (long long)nLocal6 - 1;
    void* pLocal9 = ((Object_140CAAA80_5*)sub_0000000140352640(&nLocal8, &nLocal7))->p00;
    void* pLocal10 = &pLocal3->n60;
    Object_140CAAA80_8* pLocal11 = (Object_140CAAA80_8*)sub_0000000140CBBF60(pLocal10, pLocal9);
    unsigned short nLocal12 = 0x1808;
    void* pLocal13 = sub_0000000140CAC910(pArg1, pArg5, 0, nArg2, nArg3, nArg4, 0, nLocal12);
    if (!pLocal13)
    {
        return false;
    }
    MonsterUniqueSetFlag((UNIT*)pLocal13, 512, 1);
    Object_140CAAA80_6 tLocal14;
    sub_0000000140CBB780(&tLocal14);
    sub_0000000140CAB6B0((D2GameStrc*)pArg1, (UNIT*)pLocal13, &tLocal14);
    sub_0000000140CB4550(pArg1->n106, (Object_140CB4550*)pLocal11, &tLocal14);
    Object_140CAAA80_7 tLocal16;
    void* pLocal15 = &tLocal16;
    void* pLocal17 = sub_0000000140CBB730(pLocal15, &tLocal14);
    int nLocal18 = pLocal11->n8C;
    int nLocal19 = pLocal11->n88;
    MONSTERUNIQUE_AssignRandomUMods(pArg1, pLocal13, 0, nLocal19, nLocal18, pLocal17);
    sub_0000000140CB53C0(pArg1, pLocal13, &pLocal11->n18);
    sub_0000000140CAFF80(pArg1, pArg5, 0, pLocal13);
    sub_0000000140CB4860((UNIT*)pLocal13, nLocal6, pLocal11->n00, pLocal11->n04, pLocal11->n08);
    sub_0000000140CB48E0(pLocal13, nLocal6, pLocal11);
    SKILLS_GetPassiveState(pLocal13, 228, 1);
    sub_0000000140CB44F0(pLocal13);
    Object_140CAAA80_9 tLocal20 = {};
    tLocal20.n00 = 90;
    tLocal20.n01 = 25;
    tLocal20.n03 = nLocal1;
    sub_0000000140CCBBE0(pArg1, &tLocal20);
    unsigned char nLocal21 = 1;
    sub_0000000140CBB980(&tLocal14);
    return *(bool*)&nLocal21;
}
