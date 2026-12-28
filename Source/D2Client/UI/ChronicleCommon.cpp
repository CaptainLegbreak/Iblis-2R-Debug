// Source/D2Client/UI/ChronicleCommon.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 22 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/UIPrivate.h"

#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2InventoryStrc;
struct D2ItemsTable;
struct Object_14033E540;
struct Object_140384160_in32E40;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_140732E40;
struct Object_140732E40_10;
struct Object_140732E40_11;
struct Object_140732E40_12;
struct Object_140732E40_13;
struct Object_140732E40_14;
struct Object_140732E40_15;
struct Object_140732E40_16;
struct Object_140732E40_17;
struct Object_140732E40_18;
struct Object_140732E40_19;
struct Object_140732E40_1;
struct Object_140732E40_20;
struct Object_140732E40_2;
struct Object_140732E40_3;
struct Object_140732E40_4;
struct Object_140732E40_5;
struct Object_140732E40_6;
struct Object_140732E40_7;
struct Object_140732E40_8;
struct Object_140732E40_9;
struct Object_140733680;
struct Object_140733680_1;
struct Object_1407338C0;
struct Object_1407338C0_1;
struct Object_1407338C0_2;
struct Object_1407338C0_3;
struct Object_140733AA0;
struct Object_140733AA0_1;
struct Object_140733AA0_2;
struct Object_140733AA0_3;
struct Object_140733E60;
struct Object_140734330;
struct Object_140734370;
struct Object_140734BD0;
struct Object_140734C80;
struct Object_140734DE0;
struct Object_1407350C0;
struct Object_140735120;
struct Object_140735170;
struct Object_1407352C0;
struct Object_140735330;
struct Object_140735370;
struct Object_140735760;
struct Object_140735760_1;
struct Object_1407357F0;
struct Object_1407357F0_1;
struct Object_1415F27A0_2;
struct Object_1415F28C0_1;
struct VerifySite;

enum class Byte : unsigned char {};

struct Object_140384160_in32E40
{
    Object_140384160_in32E40(void*);   // 0x0000000140384160
    Object_140384160_in32E40(const Object_140384160_in32E40&);
    void* _unk0x00[2];
};
struct Object_140732E40
{
    long long _unk0x00[6];
};
struct Object_140732E40_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x40F];
    unsigned char n440;                 // 0x440
    char _unk0x441[0x3FF];
};
struct Object_140732E40_10
{
    long long _unk0x00[5];
};
struct Object_140732E40_11
{
    long long _unk0x00[5];
};
struct Object_140732E40_12
{
    long long _unk0x00[5];
};
struct Object_140732E40_13
{
    long long _unk0x00[5];
};
struct Object_140732E40_14
{
    long long _unk0x00[5];
};
struct Object_140732E40_15
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_140732E40_16
{
    void* _unk0x00[2];
};
struct Object_140732E40_17
{
    void* _unk0x00[2];
};
struct Object_140732E40_18
{
    void* _unk0x00[2];
};
struct Object_140732E40_19
{
    void* _unk0x00[2];
};
struct Object_140732E40_2
{
    long long _unk0x00[5];
};
struct Object_140732E40_20
{
    void* _unk0x00[6];
};
struct Object_140732E40_3
{
    long long _unk0x00[5];
};
struct Object_140732E40_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_140732E40_5
{
    long long _unk0x00[5];
};
struct Object_140732E40_6
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_140732E40_7
{
    long long _unk0x00[5];
};
struct Object_140732E40_8
{
    long long _unk0x00[5];
};
struct Object_140732E40_9
{
    long long _unk0x00[5];
};
struct Object_140733680
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x8];
    short n34;                              // 0x34
};
struct Object_140733680_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
    short n38;                              // 0x38
};
struct Object_1407338C0
{
    unsigned char n00;                      // 0x00
};
struct Object_1407338C0_1
{
    char _unk0x00[0x28];
};
struct Object_1407338C0_2
{
    char _unk0x00[0x30];
};
struct Object_1407338C0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x40];
    short n48;                              // 0x48
};
struct Object_140733AA0
{
    char _unk0x00[0x46];
    short n46;                              // 0x46
    char _unk0x48[0x2];
    short an4A[1];                          // 0x4A
    char _unk0x4C[0x10];
    int an5C[1];                            // 0x5C
    char _unk0x60[0x14];
    unsigned char n74;                      // 0x74
};
struct Object_140733AA0_1
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};
struct Object_140733AA0_2
{
    char _unk0x00[0x30];
};
struct Object_140733AA0_3
{
    char _unk0x00[0x30];
};
struct Object_140733E60
{
    char _unk0x00[0x46];
    unsigned short n46;                 // 0x46
};
struct Object_140734330
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_140734370
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140734BD0
{
    void* _unk0x00[56];
};
struct Object_140734C80
{
    void* _unk0x00[29];
};
struct Object_140734DE0
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
};
struct Object_1407350C0
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_140735120
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_140735170
{
    short n00;                              // 0x00
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};
struct Object_1407352C0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140735330
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_140735370
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_140735760
{
    char _unk0x00[0x46];
    unsigned short n46;                 // 0x46
};
struct Object_140735760_1
{
    int n00;                            // 0x00
};
struct Object_1407357F0
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1407357F0_1
{
    char _unk0x00[0x12E];
    short n12E;                         // 0x12E
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern void* g_0000000145C83470;   // 0x0000000145C83470
extern char g_0000000149E8D888[];   // 0x0000000149E8D888



static int sub_0000000140733EB0();
static void* sub_0000000140734BD0(Object_140734BD0* pArg1, Object_140734BD0* pArg2, int nArg3);
static void* sub_0000000140734DE0(Object_140734DE0* pArg1, short* pArg2, unsigned char* pArg3);
void sub_00000001407355C0_FreeItem(void* pContext, UNIT* pItem);
static int sub_00000001407357F0(Object_1407357F0* pArg1, Object_1407357F0_1* pArg2);


// 0x0000000140732E40
void sub_0000000140732E40(unsigned char nArg1, int nArg2)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
#line 17 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ChronicleCommon.cpp"
    if (!BC_VERIFY_VALUE(pLocal1, "hPlayer"))
    {
        return;
    }
    void* pLocal2 = PlayerGetChronicleData((UNIT*)pLocal1);
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ChronicleCommon.cpp"
    if (!BC_VERIFY_VALUE(pLocal2, "chronicle"))
    {
        return;
    }
    void* pLocal3 = sub_0000000140B2F010(pLocal2, nArg1, nArg2);
#line 28 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ChronicleCommon.cpp"
    if (!BC_VERIFY_VALUE(pLocal3, "entry"))
    {
        return;
    }
    Object_140732E40 tLocal4;
    sub_0000000140733680((Object_140734330*)(&tLocal4), nArg1, nArg2, 1, 1);
    if (!sub_0000000140735330((Object_140735330*)(&tLocal4)))
    {
        sub_00000001407352C0((Object_1407352C0*)(&tLocal4));
        return;
    }
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)sub_0000000140736020((char*)(&tLocal4)));
    Object_140732E40_1 tLocal6;
    sub_0000000140735120((Object_140735120*)(&tLocal6.n30));
    sub_00000001415F27A0(nLocal5, sub_0000000140735370((Object_140735370*)(&tLocal4)), (Object_1415F27A0_2*)(&tLocal6.n30));
    __stosb((unsigned char*)(&tLocal6.n440), 0, 1024);
    sub_00000001404CE460((void*)sub_0000000140736020((char*)(&tLocal4)), &tLocal6.n440);
    Object_140732E40_2 tLocal7;
    unsigned char nLocal8;
    String_143E5C680(&tLocal7, &tLocal6.n440, (unsigned long long)Allocator_143E5C680(&nLocal8));
    Object_140732E40_4* pLocal9 = (Object_140732E40_4*)sub_000000014033E540((Object_14033E540*)(&tLocal7), (void*)"\n", 0);
    if (pLocal9 != (void*)-1 && pLocal9 != (void*)((char*)sub_000000014033EFC0(&tLocal7) - 1))
    {
        Object_140732E40_3 tLocal10;
        String_000000014005D040(&tLocal7, ((void*(*)(void*, void*, void*, void*))sub_000000014039A230)(&tLocal7, &tLocal10, &pLocal9->n01, (void*)0xFFFFFFFFFFFFFFFFULL));
        FreeBuffer(*(Buffer*)(&tLocal10));
    }
    unsigned char nLocal12;
    void* pLocal11 = Allocator_143E5C680(&nLocal12);
    void* pLocal13 = ((void*(*)(Object_140384160_in32E40))StrGetStringByKey)(Object_140384160_in32E40((void*)"colorcode"));
    Object_140732E40_5 tLocal14;
    String_143E5C680(&tLocal14, pLocal13, (unsigned long long)pLocal11);
    unsigned long long nLocal15 = (unsigned long long)(&((Object_140732E40_6*)sub_000000014033EFC0(&tLocal14))->n01);
    sub_000000014033D8E0(&tLocal14, (void*)"%c");
    Object_140732E40_7 tLocal16;
    InlineString16(&tLocal16);
    Object_140732E40_8 tLocal18;
    void* pLocal17 = ((void*(*)(void*, void*, void*, void*))sub_000000014039A230)(&tLocal14, &tLocal18, 0, (void*)2);
    Object_140732E40_9 tLocal20;
    void* pLocal19 = ((void*(*)(void*, void*, void*, void*))sub_000000014039A230)(&tLocal7, &tLocal20, 0, (void*)2);
    unsigned char nLocal21 = (unsigned char)sub_000000014034CF20(pLocal19, pLocal17);
    FreeBuffer(*(Buffer*)(&tLocal20));
    FreeBuffer(*(Buffer*)(&tLocal18));
    if (nLocal21)
    {
        Object_140732E40_10 tLocal22;
        String_000000014005D040(&tLocal16, ((void*(*)(void*, void*, void*, void*))sub_000000014039A230)(&tLocal7, &tLocal22, 0, (void*)nLocal15));
        FreeBuffer(*(Buffer*)(&tLocal22));
    }
    else
    {
        int nLocal23 = ItemGetQuality((UNIT*)sub_0000000140736020((char*)(&tLocal4)));
        void* pLocal24 = DataTables_GetItemsTxt(nLocal5, UnitGetClassEx((UNIT*)sub_0000000140736020((char*)(&tLocal4)), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ChronicleCommon.cpp", 70));
        void* pLocal25 = (void*)sub_0000000140736020((char*)(&tLocal4));
        int nLocal26 = sub_00000001408B18E0((UNIT*)pLocal25, (D2ItemsTxt*)pLocal24, nLocal23) + 48;
        void* pLocal27 = c_str(&tLocal14);
        sub_00000001404109E0(&tLocal16, pLocal27, nLocal26);
    }
    Object_140732E40_11 tLocal28;
    InlineString16(&tLocal28);
    sub_00000001404109E0(&tLocal28, c_str(&tLocal14), 48);
    void* pLocal29 = (void*)": ";
    unsigned char nLocal31;
    void* pLocal30 = String_143E5C680(&tLocal6, pLocal29, (unsigned long long)Allocator_143E5C680(&nLocal31));
    void* pLocal32 = ((void*(*)(Object_140384160_in32E40))StrGetStringByKey)(Object_140384160_in32E40((void*)"ChronicleItemFoundPrefix"));
    Object_140732E40_12 tLocal33;
    sub_0000000140335390(&tLocal33, sub_000000014037A820(pLocal32, pLocal30));
    FreeBuffer(*(Buffer*)(&tLocal6));
    Object_140732E40_13 tLocal34;
    InlineString16(&tLocal34);
    void* pLocal35 = c_str(&tLocal28);
    void* pLocal36 = c_str(&tLocal7);
    void* pLocal37 = c_str(&tLocal16);
    void* pLocal38 = c_str(&tLocal33);
    sub_000000014033DA40(&tLocal34, (void*)"%s%s[%s]%s", pLocal38, pLocal37, pLocal36, pLocal35);
    Object_140732E40_14 tLocal39;
    sub_00000001415F28C0(&tLocal39, (Object_1415F28C0_1*)(&tLocal6.n30));
    void* pLocal40 = c_str(&tLocal39);
    void* pLocal41 = &((Object_140732E40_15*)sub_0000000140363840(&tLocal7))->n02;
    void* pLocal42 = g_0000000145C83470;
    sub_000000014033DA40(&tLocal34, (void*)"%s%d.%d.%s", pLocal42, 0, pLocal41, pLocal40);
    void* pLocal43 = sub_00000001415BA5F0();
    Object_140732E40_16 tLocal45;
    void* pLocal44 = &tLocal45;
    void* pLocal46 = sub_00000001404AAC00((Object_1404AAC00*)pLocal44);
    Object_140732E40_17 tLocal48;
    void* pLocal47 = &tLocal48;
    void* pLocal49 = sub_00000001404AAC00((Object_1404AAC00*)pLocal47);
    Object_140732E40_18 tLocal51;
    void* pLocal50 = &tLocal51;
    void* pLocal52 = sub_00000001404AAC00((Object_1404AAC00*)pLocal50);
    Object_140732E40_19 tLocal54;
    void* pLocal53 = &tLocal54;
    void* pLocal55 = sub_00000001404AAC00((Object_1404AAC00*)pLocal53);
    Object_140732E40_20 tLocal57;
    void* pLocal56 = &tLocal57;
    void* pLocal58 = sub_00000001404AAC70((Object_1404AAC70*)pLocal56, (Object_1404AAC70_1*)g_0000000149E8D888);
    sub_00000001415BA7C0((Object_14055F7C0*)pLocal43, &tLocal34, 9, 0, (int*)pLocal58, pLocal55, pLocal52, pLocal49, pLocal46, 0);
    FreeBuffer(*(Buffer*)(&tLocal39));
    FreeBuffer(*(Buffer*)(&tLocal34));
    FreeBuffer(*(Buffer*)(&tLocal33));
    FreeBuffer(*(Buffer*)(&tLocal28));
    FreeBuffer(*(Buffer*)(&tLocal16));
    FreeBuffer(*(Buffer*)(&tLocal14));
    FreeBuffer(*(Buffer*)(&tLocal7));
    sub_00000001407352C0((Object_1407352C0*)(&tLocal4));
}

// 0x0000000140733680
void* sub_0000000140733680(Object_140734330* pArg1, unsigned char nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5)
{
    int nLocal1 = 2;
    unsigned char nLocal2 = GetGlobalInitParams()->n9CF;
    int nLocal3 = -1;
    int nLocal4 = 1;
    Object_140733AA0* pLocal5;
    D2ItemsTxt* pLocal6;
    D2ItemsTxt* pLocal7;
    Object_140733680* pLocal8;
    Object_140733680_1* pLocal9;
    switch (Byte(nArg2))
    {
    case Byte(1):
        pLocal9 = (Object_140733680_1*)((void*)sub_000000014040F100(nLocal2, nArg3));
        nLocal3 = DATATBLS_GetItemIdFromItemCode(nLocal2, pLocal9->n28);
        pLocal7 = DataTables_GetItemsTxt(nLocal2, nLocal3);
        nLocal4 = pLocal9->n38 > pLocal7->n10D ? pLocal9->n38 : pLocal7->n10D;
        nLocal1 = 7;
        break;
    case Byte(0):
        pLocal8 = (Object_140733680*)((void*)sub_000000014040F000(nLocal2, nArg3));
        nLocal3 = DATATBLS_GetItemIdFromItemCode(nLocal2, pLocal8->n28);
        pLocal6 = DataTables_GetItemsTxt(nLocal2, nLocal3);
        nLocal4 = pLocal8->n34 > pLocal6->n10D ? pLocal8->n34 : pLocal6->n10D;
        nLocal1 = 5;
        break;
    case Byte(2):
        pLocal5 = (Object_140733AA0*)sub_0000000140735C00(nLocal2, nArg3);
        sub_0000000140733AA0(pArg1, pLocal5);
        return pArg1;
    }
    if (nLocal3 == -1)
    {
        sub_0000000140734330(pArg1, nullptr);
        return pArg1;
    }
    sub_00000001407338C0(pArg1, nLocal1, nLocal3, nArg3, nArg4, nLocal4, nArg5);
    return pArg1;
}

// 0x00000001407338C0
void* sub_00000001407338C0(Object_140734330* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5, int nArg6, unsigned char nArg7)
{
    if (nArg3 == -1)
    {
        sub_0000000140734330(pArg1, nullptr);
        return pArg1;
    }
    unsigned char nLocal1 = GetGlobalInitParams()->n9CF;
    UNIT* pLocal2 = (UNIT*)CreateUnit(nLocal1, 4);
    Object_1407338C0 tLocal3 = {};
    Object_1407338C0_1 tLocal4;
    sub_0000000140734510(&tLocal4, tLocal3.n00);
    Object_1407338C0_2 tLocal5;
    sub_0000000140734370((Object_140734370*)(&tLocal5), pLocal2, &tLocal4);
    sub_0000000140735290(&tLocal4);
    sub_0000000140A3EF00(pLocal2);
    sub_00000001409FF310(pLocal2);
    sub_0000000140910DA0(pLocal2, 0, nullptr, nullptr);
    pLocal2->dwClassId = nArg3;
    (*(Object_1407338C0_3**)&pLocal2->uTypeData)->n04 = nArg2;
    short nLocal6 = sub_0000000140733EB0();
    (*(Object_1407338C0_3**)&pLocal2->uTypeData)->n48 = nLocal6;
    ITEMS_SetItemRow(pLocal2, nArg4);
    ItemSetFlags(pLocal2, 16, nArg5);
    ItemSetFlags(pLocal2, 0x80000000, 1);
    ItemSetItemLevel(pLocal2, nArg6);
    if (nArg7)
        sub_0000000140B1B580(UnitGetControl(UnitGetControlIndex()), pLocal2);
    sub_00000001407350C0((Object_1407350C0*)pArg1, &tLocal5);
    sub_00000001407352C0((Object_1407352C0*)(&tLocal5));
    return pArg1;
}

// 0x0000000140733AA0
void* sub_0000000140733AA0(Object_140734330* pArg1, Object_140733AA0* pArg2)
{
    unsigned char nLocal1 = GetGlobalInitParams()->n9CF;
    int nLocal2 = -1;
    long long nLocal3 = (long long)sub_0000000140734B70(pArg2->an5C, &pArg2->n74, &nLocal2);
    int nLocal4 = (int)(nLocal3 - (long long)pArg2->an5C >> 2);
    short nLocal5 = pArg2->an4A[0];
    int nLocal6;
    int nLocal7 = *(int*)sub_0000000140734DE0((Object_140734DE0*)(&nLocal6), &nLocal5, &nLocal1);
    int nLocal8 = nLocal7;
    void* pLocal9 = sub_000000014068AD90((void*)DATATBLS_GetItemsTable(nLocal1));
    void* pLocal10 = sub_0000000140735FB0((void*)DATATBLS_GetItemsTable(nLocal1));
    Object_140733AA0_1* pLocal11 = (Object_140733AA0_1*)sub_0000000140734BD0((Object_140734BD0*)pLocal10, (Object_140734BD0*)pLocal9, nLocal8);
    if ((void*)pLocal11 == (void*)sub_000000014068AD90((void*)DATATBLS_GetItemsTable(nLocal1)))
    {
        sub_0000000140734330(pArg1, nullptr);
        return pArg1;
    }
    Object_140733AA0_2 tLocal12;
    sub_00000001407338C0((Object_140734330*)(&tLocal12), 2, DATATBLS_GetItemIdFromItemCode(nLocal1, pLocal11->n80), 0, 1, 1, 1);
    void* pLocal13 = sub_0000000140914660(64, 0, 4, 0);
    sub_0000000140911120((void*)sub_0000000140736020((char*)(&tLocal12)), pLocal13, 1);
    ItemSetFlags((UNIT*)sub_0000000140736020((char*)(&tLocal12)), 0x800, 1);
    STATLIST_SetUnitStat((UNIT*)sub_0000000140736020((char*)(&tLocal12)), 194, nLocal4, 0);
    sub_0000000140A6A5A0((UNIT*)sub_0000000140736020((char*)(&tLocal12)));
    for (int nLocal14 = 0; nLocal14 < 6; ++nLocal14)
    {
        if (pArg2->an5C[nLocal14] > -1)
        {
            Object_140733AA0_3 tLocal15;
            sub_00000001407338C0((Object_140734330*)(&tLocal15), 2, pArg2->an5C[nLocal14], 0, 1, 1, 1);
            void* pLocal16 = (void*)sub_0000000140736020((char*)(&tLocal12));
            void* pLocal17 = (void*)sub_0000000140736020((char*)(&tLocal15));
            sub_0000000140C64550(pLocal17, pLocal16);
            sub_00000001407352C0((Object_1407352C0*)(&tLocal15));
        }
    }
    short nLocal18 = pArg2->n46;
    UNIT* pLocal19 = (UNIT*)sub_0000000140736020((char*)(&tLocal12));
    ItemSetMagicPrefix(pLocal19, nLocal18, 0);
    sub_00000001407350C0((Object_1407350C0*)pArg1, &tLocal12);
    sub_00000001407352C0((Object_1407352C0*)(&tLocal12));
    return pArg1;
}

// 0x0000000140733E00
unsigned char sub_0000000140733E00(void* pArg1)
{
    void* pLocal1 = ITEMS_GetRunesTxtRecordFromItem(pArg1);
    if (pLocal1)
        return 2;
    else
    {
        int nLocal2 = ItemGetQuality((UNIT*)pArg1);
        if (nLocal2 == 7)
            return 1;
        else if (nLocal2 == 5)
            return 0;
    }
    return 3;
}

// 0x0000000140733E60
int sub_0000000140733E60(void* pArg1)
{
    E8 nLocal2 = (E8)(unsigned char)((bool(*)(void*))sub_0000000140733E00)(pArg1);
    if (nLocal2 == (E8)2)
    {
        Object_140733E60* pLocal1 = (Object_140733E60*)ITEMS_GetRunesTxtRecordFromItem(pArg1);
        return pLocal1->n46;
    }
    return ItemGetFileIndex((UNIT*)pArg1);
}

// 0x0000000140733EB0
static int sub_0000000140733EB0()
{
    return sub_000000014036B040() ? 2 : 101;
}

// 0x0000000140734330
void* sub_0000000140734330(Object_140734330* pArg1, void* pArg2)
{
    sub_0000000140734F30(pArg1);
    pArg1->p28 = nullptr;
    return pArg1;
}

// 0x0000000140734370
void* sub_0000000140734370(Object_140734370* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140734EF0(pArg1, sub_0000000140734D60(pArg3));
    pArg1->p28 = pArg2;
    return pArg1;
}

// 0x0000000140734BD0
static void* sub_0000000140734BD0(Object_140734BD0* pArg1, Object_140734BD0* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        Object_140734BD0 tLocal1;
        tLocal1 = *pArg1;
        if (sub_00000001407357F0((Object_1407357F0*)(&nArg3), (Object_1407357F0_1*)(&tLocal1)))
            break;
    }
    return pArg1;
}

// 0x0000000140734C80
void* sub_0000000140734C80(Object_140734C80* pArg1, Object_140734C80* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        Object_140734C80 tLocal1;
        tLocal1 = *pArg1;
        if (sub_0000000140735760((Object_140735760_1*)(&nArg3), (Object_140735760*)(&tLocal1)))
            break;
    }
    return pArg1;
}

// 0x0000000140734DE0
static void* sub_0000000140734DE0(Object_140734DE0* pArg1, short* pArg2, unsigned char* pArg3)
{
    pArg1->n00 = *pArg2;
    pArg1->n02 = *pArg3;
    return pArg1;
}

// 0x00000001407350C0
void* sub_00000001407350C0(Object_1407350C0* pArg1, void* pArg2)
{
    sub_0000000140734EC0(pArg1, sub_0000000140734D70(pArg2));
    pArg1->p28 = sub_0000000140736040(pArg2);
    return pArg1;
}

// 0x0000000140735120
void* sub_0000000140735120(Object_140735120* pArg1)
{
    sub_0000000140735170((Object_140735170*)(&pArg1->n00));
    __stosb((unsigned char*)(&pArg1->n04), 0, 1024);
    return pArg1;
}

// 0x0000000140735170
void* sub_0000000140735170(Object_140735170* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n02 = 0;
    pArg1->n03 = 0;
    return pArg1;
}

// 0x00000001407352C0
void sub_00000001407352C0(Object_1407352C0* pArg1)
{
    if (pArg1->p28)
    {
        void* pLocal1 = sub_0000000140735FA0(pArg1);
        void* pLocal2 = pArg1->p28;
        sub_0000000140735840(pLocal1, pLocal2);
    }
    sub_0000000140735210(pArg1);
}

// 0x0000000140735330
bool sub_0000000140735330(Object_140735330* pArg1)
{
    return pArg1->p28 != nullptr;
}

// 0x0000000140735370
void* sub_0000000140735370(Object_140735370* pArg1)
{
#line 219 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\mem_unique_ptr.h"
    D2_ASSERT_TEXT(pArg1->p28, "m_pointer");
    return pArg1->p28;
}

// 0x00000001407355C0
void sub_00000001407355C0_FreeItem(void* pContext, UNIT* pItem)
{
    D2InventoryStrc* pInventory = UnitGetInventoryEx(pItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ChronicleCommon.cpp", 158);
    if (pInventory)
    {
        UNIT* pEntry = INVENTORY_GetFirstItem(pInventory);
        while (pEntry)
        {
            UNIT* pChild = INVENTORY_UnitIsItem(pEntry);
            if (!pChild)
            {
                break;
            }

            pEntry = ItemGetNextItem(pEntry);
            sub_0000000140911060_FreeStats(pChild);
            UnitFreeStaticPath(pChild);
            ItemDataFree(pChild);
            sub_00000001409F6330_FreeUnit(pChild);
        }
    }

    if (!ITEMSIsA(pItem, 0x4B))
    {
        sub_0000000140911060_FreeStats(pItem);
        UnitFreeStaticPath(pItem);
        ItemDataFree(pItem);
        sub_00000001409F6330_FreeUnit(pItem);
    }
}

// 0x0000000140735760
bool sub_0000000140735760(Object_140735760_1* pArg1, Object_140735760* pArg2)
{
    return pArg2->n46 == pArg1->n00;
}

// 0x00000001407357F0
static int sub_00000001407357F0(Object_1407357F0* pArg1, Object_1407357F0_1* pArg2)
{
    return ITEMS_CheckType(pArg1->n02, pArg2->n12E, pArg1->n00);
}

// 0x0000000140735C00
void* sub_0000000140735C00(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal2;
    int nLocal3 = *(int*)sub_0000000140734DB0(&nLocal2, &nArg2);
    int nLocal4 = nLocal3;
    void* pLocal5 = sub_0000000140735FF0((Object_140735FF0_1*)((unsigned char*)&pLocal1->runeWords));
    void* pLocal6 = ((void*)pLocal1->runeWords.data());
    return sub_0000000140734C80((Object_140734C80*)pLocal6, (Object_140734C80*)pLocal5, nLocal4);
}

