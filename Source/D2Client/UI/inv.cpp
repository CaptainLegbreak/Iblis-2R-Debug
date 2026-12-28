// Source/D2Client/UI/inv.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 12 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/Records.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Common/CmnAccess.h"
#include "D2UI/UISystem.h"
#include "D2Client/UIPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Ck_tLocal54;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2UnitStrc;
struct Object_140384160_inCE460;
struct Object_1404CE460;
struct Object_1404CE460_11;
struct Object_1404CE460_12;
struct Object_1404CE460_13;
struct Object_1404CE460_14;
struct Object_1404CE460_15;
struct Object_1404CE460_16;
struct Object_1404CE460_17;
struct Object_1404CE460_18;
struct Object_1404CE460_19;
struct Object_1404CE460_20;
struct Object_1404CE460_21;
struct Object_1404CE460_22;
struct Object_1404CE460_23;
struct Object_1404CE460_24;
struct Object_1404CE460_25;
struct Object_1404CE460_26;
struct Object_1404CE460_27;
struct Object_1404CE460_28;
struct Object_1404CE460_29;
struct Object_1404CE460_2;
struct Object_1404CE460_30;
struct Object_1404CE460_31;
struct Object_1404CE460_32;
struct Object_1404CE460_33;
struct Object_1404CE460_34;
struct Object_1404CE460_35;
struct Object_1404CE460_36;
struct Object_1404CE460_37;
struct Object_1404CE460_38;
struct Object_1404CE460_39;
struct Object_1404CE460_3;
struct Object_1404CE460_40;
struct Object_1404CE460_41;
struct Object_1404CE460_42;
struct Object_1404CE460_43;
struct Object_1404CE460_4;
struct Object_1404CE460_5;
struct Object_1404CE460_6;
struct Object_1404CE460_7;
struct Object_1404CE460_8;
struct Object_1404CE460_9;
struct Object_1404D02D0;
struct Object_1404D0550;
struct Object_1404D0550_1;
struct Object_1404D0660;
struct Registry_1409A3300;

enum
{
    PLAYERCLASS_DEFAULT = 0,
    NUM_PLAYERCLASS = 8,
};

struct Object_1404CE460_25
{
    long long _unk0x00[128];
};
struct Ck_tLocal54 { void* v[(sizeof(Object_1404CE460_25)+7)/8]; };
struct Object_140384160_inCE460
{
    Object_140384160_inCE460(void*);   // 0x0000000140384160
    Object_140384160_inCE460(const Object_140384160_inCE460&);
    void* _unk0x00[2];
};
struct Object_1404CE460
{
    long long _unk0x00[64];
};
struct Object_1404CE460_11
{
    long long _unk0x00[64];
};
struct Object_1404CE460_12
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                 // 0x20
};
struct Object_1404CE460_13
{
    long long _unk0x00[64];
};
struct Object_1404CE460_14
{
    char _unk0x00[0x20];
    unsigned short n20;                 // 0x20
};
struct Object_1404CE460_15
{
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x18];
    unsigned char n26;                  // 0x26
};
struct Object_1404CE460_16
{
    long long _unk0x00[64];
};
struct Object_1404CE460_17
{
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x18];
    unsigned char n26;                  // 0x26
};
struct Object_1404CE460_18
{
    long long _unk0x00[64];
};
struct Object_1404CE460_19
{
    long long _unk0x00[64];
};
struct Object_1404CE460_2
{
    long long _unk0x00[128];
};
struct Object_1404CE460_20
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};
struct Object_1404CE460_21
{
    long long _unk0x00[64];
};
struct Object_1404CE460_22
{
    long long _unk0x00[128];
};
struct Object_1404CE460_23
{
    long long _unk0x00[128];
};
struct Object_1404CE460_24
{
    long long _unk0x00[64];
};
struct Object_1404CE460_26
{
    char _unk0x00[0x22];
    unsigned short n22;                 // 0x22
};
struct Object_1404CE460_27
{
    int _unk0x00[51];
};
struct Object_1404CE460_28
{
    int _unk0x00[51];
};
struct Object_1404CE460_29
{
    long long _unk0x00[64];
};
struct Object_1404CE460_3
{
    char _unk0x00[0x20];
    unsigned short n20;                 // 0x20
};
struct Object_1404CE460_30
{
    char _unk0x00[0x24];
    unsigned short n24;                 // 0x24
};
struct Object_1404CE460_31
{
    long long _unk0x00[64];
};
struct Object_1404CE460_32
{
    long long _unk0x00[128];
};
struct Object_1404CE460_33
{
    long long _unk0x00[128];
};
struct Object_1404CE460_34
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                 // 0x20
};
struct Object_1404CE460_35
{
    long long _unk0x00[64];
};
struct Object_1404CE460_36
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                 // 0x20
};
struct Object_1404CE460_37
{
    long long _unk0x00[64];
};
struct Object_1404CE460_38
{
    long long _unk0x00[64];
};
struct Object_1404CE460_39
{
    long long _unk0x00[64];
};
struct Object_1404CE460_4
{
    unsigned short _unk0x00;
    unsigned char _unk0x02;
};
struct Object_1404CE460_40
{
    long long _unk0x00[64];
};
struct Object_1404CE460_41
{
    long long _unk0x00[64];
};
struct Object_1404CE460_42
{
    long long _unk0x00[2];
};
struct Object_1404CE460_43
{
    long long _unk0x00[2];
};
struct Object_1404CE460_5
{
    unsigned short _unk0x00;
    unsigned char _unk0x02;
};
struct Object_1404CE460_6
{
    long long _unk0x00[8];
};
struct Object_1404CE460_7
{
    long long _unk0x00[32];
};
struct Object_1404CE460_8
{
    long long _unk0x00[64];
};
struct Object_1404CE460_9
{
    long long _unk0x00[128];
};
struct Object_1404D02D0
{
    char n00;                           // 0x00
};
struct Object_1404D0550
{
    char _unk0x00[0x200];
};
struct Object_1404D0550_1
{
    char _unk0x00[0x400];
};
struct Object_1404D0660
{
    char _unk0x00[0x200];
};

extern char g_0000000145C0A055[];   // 0x0000000145C0A055
extern unsigned char g_0000000149D5FA5D;   // 0x0000000149D5FA5D
extern unsigned char g_0000000149D5FA5E;   // 0x0000000149D5FA5E
extern bool g_0000000149D5FA58[];   // 0x0000000149D5FA58


int sub_000000014040D060(char (&szTo)[10], const char* szFormat, ...);   // 0x000000014040D060
// iblis: differs the caller's types

static void* sub_00000001404D0460(int nClass);
static unsigned char sub_00000001404D0550(UNIT* pArg1, void* pArg2);
static bool sub_00000001404D0660(UNIT* pArg1, void* pArg2, void* pArg3);

extern "C" unsigned long long strlen(const char*);

// 0x00000001404CE400
void sub_00000001404CE400()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1 || !INVENTORYGetHandItem((D2InventoryStrc*)(UnitGetInventoryEx(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 699))))
        CURSOR_SetCursorItemState(nullptr);
}

// 0x00000001404CE460
void sub_00000001404CE460(void* pArg1, void* pArg2)
{
    if (!pArg1)
    {
        return;
    }
    char aLocal1[512];
    __stosb((unsigned char*)aLocal1, 0, 512);
    char aLocal2[512];
    __stosb((unsigned char*)aLocal2, 0, 512);
    char tLocal12[1024] = {};
    void* pLocal3 = ((void*(*)(Object_140384160_inCE460))StrGetStringByKey)(Object_140384160_inCE460((void*)"space"));
    void* pLocal4 = ((void*(*)(Object_140384160_inCE460))StrGetStringByKey)(Object_140384160_inCE460((void*)"newline"));
    int nLocal5 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 154);
    Object_1404CE460_20* pLocal6 = 0;
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal7, nLocal5);
#line 161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    int nLocal9 = ITEMSGetType(pArg1);
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x4000000, 164, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"))
    {
        char tLocal10[512];
        sub_00000001403BE0F0(tLocal10, StrGetStringById(ptItemStats->wNameStr));
        sub_00000001403BE0F0(aLocal1, sub_00000001404D02D0(tLocal10));
        sub_000000014040D1E0(aLocal1, pLocal4);
        void* pLocal11 = StrGetStringById(ItemGetMagicPrefix((UNIT*)pArg1, 0));
        if (pLocal11)
        {
            sub_00000001403BE0F0(aLocal2, pLocal11);
        }
        else
        {
            sub_00000001403BE0F0(aLocal2, pLocal3);
        }
        sub_000000014040D210(tLocal12, aLocal2);
        sub_0000000140406C30((char*)(tLocal12), 4);
        if (!sub_0000000140A40730(pArg1))
        {
            sub_000000014040D2A0(pArg2, aLocal1);
        }
        else
        {
            sub_000000014040D2A0(pArg2, g_0000000145C0A055);
        }
        sub_000000014040D210(pArg2, tLocal12);
    }
    else
    {
        if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 16, 191, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"))
        {
            ((unsigned char*)pArg2)[0] = 0;
            switch (ItemGetQuality((UNIT*)pArg1))
            {
            case 1:
            {
                Object_1404CE460_3* pPrefix = (Object_1404CE460_3*)((void*(*)(unsigned char, int))sub_000000014095E940)(nLocal7, ItemGetFileIndex((UNIT*)pArg1));
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
                D2_ASSERT_TEXT(pPrefix, "pPrefix");
                if (pPrefix)
                {
                    void* pLocal14 = StrGetStringById(ptItemStats->wNameStr);
                    void* pLocal15 = StrGetStringById(pPrefix->n20);
                    void* pLocal16 = StrGetStringById(0x6B0);
                    sub_0000000140ADADD0(pArg2, pLocal16, pLocal15, pLocal14, 0);
                }
                break;
            }
            case 2:
            {
                if (ITEMSIsA((UNIT*)pArg1, 22) || ITEMSIsA((UNIT*)pArg1, 18))
                {
                    int nLocal17 = ItemGetMagicSuffix((UNIT*)pArg1, 0);
                    switch (nLocal17)
                    {
                    case 0:
                        sub_000000014040D2A0(pArg2, nLocal9 == 18 ? StrGetStringById(0x897) : StrGetStringById(0x898));
                        break;
                    case 1:
                        sub_000000014040D2A0(pArg2, nLocal9 == 18 ? StrGetStringById(0x899) : StrGetStringById(0x89A));
                    }
                }
                else
                {
                    if (ITEMSIsA((UNIT*)pArg1, 7))
                    {
                        int nLocal18 = 3;
                        char tLocal19[3] = {};
                        bcSPrintf(tLocal19, (void*)3, (void*)"%d", ItemGetEarLevel((UNIT*)pArg1));
                            char tLocal20[3];
                        sub_00000001404D0FF0((Registry_1409A3300*)(tLocal20), tLocal19);
                            char tLocal21[64];
                        sub_00000001404D1050((Registry_1409A3300*)(tLocal21), ItemGetPlayerNamePtr((UNIT*)pArg1));
                            char tLocal22[256];
                        sub_00000001403BE0C0(tLocal22, tLocal21);
                        if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x8000, 238, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"))
                        {
                            sub_000000014040D2A0(pArg2, StrGetStringById(0x1406));
                            sub_000000014040D210(pArg2, pLocal4);
                            sub_000000014040D210(pArg2, StrGetStringById(0x102D));
                            sub_000000014040D210(pArg2, pLocal3);
                            sub_000000014040D210(pArg2, tLocal20);
                        }
                        else
                        {
                            sub_000000014040D2A0(pArg2, StrGetStringById(0x102D));
                            sub_000000014040D210(pArg2, pLocal3);
                            sub_000000014040D210(pArg2, tLocal20);
                        }
                        sub_000000014040D210(pArg2, pLocal4);
                        sub_000000014040D210(pArg2, sub_00000001404D0460(ItemGetFileIndex((UNIT*)pArg1)));
                        sub_000000014040D210(pArg2, pLocal4);
                            char tLocal23[512];
                        sub_00000001403BE0F0(tLocal23, StrGetStringById(ptItemStats->wNameStr));
                        char tLocal24[1024] = {};
                        sub_0000000140F4D040(tLocal24, tLocal22, tLocal23, sub_0000000140F44B20(), 1);
                        sub_000000014040D210(pArg2, tLocal24);
                    }
                    else
                    {
                        if (ITEMSIsA((UNIT*)pArg1, 40))
                        {
                            D2MonStatsTxt* pLocal25 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal7, (short)ItemGetFileIndex((UNIT*)pArg1)));
                            void* pLocal26 = StrGetStringById(ptItemStats->wNameStr);
                            void* pLocal27 = StrGetStringById(pLocal25->wNameStr);
                            void* pLocal28 = StrGetStringById(0x6B4);
                            sub_0000000140ADADD0(pArg2, pLocal28, pLocal27, pLocal26, 0);
                        }
                        else
                        {
                            void* pLocal29 = UnitGetInventoryEx((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 276);
                            if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x800, 277, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp") && pLocal29 && INVENTORY_GetItemCount((D2InventoryStrc*)pLocal29))
                            {
                                void* pLocal30 = StrGetStringById(ptItemStats->wNameStr);
                                void* pLocal31 = StrGetStringById(0x6C0);
                                void* pLocal32 = StrGetStringById(0x6B3);
                                sub_0000000140ADADD0(pArg2, pLocal32, pLocal31, pLocal30, 0);
                            }
                            else
                            {
                                    char tLocal33[512];
                                sub_00000001403BE0F0(tLocal33, StrGetStringById(ptItemStats->wNameStr));
                                sub_000000014040D2A0(pArg2, sub_00000001404D02D0(tLocal33));
                            }
                        }
                    }
                }
                break;
            }
            case 3:
            {
                void* pLocal34 = StrGetStringById(ptItemStats->wNameStr);
                void* pLocal35 = StrGetStringById(0x6BF);
                void* pLocal36 = StrGetStringById(0x6AF);
                sub_0000000140ADADD0(pArg2, pLocal36, pLocal35, pLocal34, 0);
                break;
            }
            case 6:
            case 8:
            case 9:
            {
                if (g_0000000149D5FA5D)
                {
                        char nLocal37[4];
                    sub_00000001404D1020((Registry_1409A3300*)(nLocal37), (void*)"(p)");
                        char nLocal38[4];
                    sub_00000001404D1020((Registry_1409A3300*)(nLocal38), nLocal37);
                    sub_00000001404D1020((Registry_1409A3300*)(nLocal37), (void*)"(s)");
                        char nLocal39[4];
                    sub_00000001404D1020((Registry_1409A3300*)(nLocal39), nLocal37);
                    sub_000000014040D2A0(pArg2, pLocal4);
                    int nLocal40 = 0;
                    for (; nLocal40 < 3; ++nLocal40)
                    {
                        Object_1404CE460_12* pLocal41 = (Object_1404CE460_12*)((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal7, ItemGetMagicPrefix((UNIT*)pArg1, nLocal40));
                        Object_1404CE460_14* pLocal42 = (Object_1404CE460_14*)((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal7, ItemGetMagicSuffix((UNIT*)pArg1, nLocal40));
                        if (pLocal41)
                        {
                            if (pLocal41->n20)
                            {
                                sub_00000001403BE0F0(aLocal1, nLocal38);
                                sub_000000014040D1E0(aLocal1, StrGetStringById(pLocal41->n20));
                                sub_000000014040D1E0(aLocal1, pLocal4);
                                sub_000000014040D210(pArg2, aLocal1);
                            }
                            else
                            {
                                    char tLocal43[512];
                                sub_00000001403BE0F0(tLocal43, (void*)"(");
                                strcat(tLocal43, &pLocal41->n00);
                                strcat(tLocal43, (void*)")");
                                sub_00000001403BE0F0(aLocal2, tLocal43);
                                sub_00000001403BE0F0(aLocal1, nLocal38);
                                sub_000000014040D1E0(aLocal1, aLocal2);
                                sub_000000014040D1E0(aLocal1, pLocal4);
                                sub_000000014040D210(pArg2, aLocal1);
                            }
                        }
                        if (pLocal42)
                        {
                            sub_00000001403BE0F0(aLocal1, nLocal39);
                            sub_000000014040D1E0(aLocal1, StrGetStringById(pLocal42->n20));
                            sub_000000014040D1E0(aLocal1, pLocal4);
                            sub_000000014040D210(pArg2, aLocal1);
                        }
                    }
                }
                Object_1404CE460_15* pLocal44 = (Object_1404CE460_15*)((void*(*)(unsigned char, int))sub_000000014095E7E0)(nLocal7, ItemGetRarePrefix((UNIT*)pArg1));
                Object_1404CE460_17* pLocal45 = (Object_1404CE460_17*)((void*(*)(unsigned char, int))sub_000000014095E7E0)(nLocal7, ItemGetRareSuffix((UNIT*)pArg1));
                if (pLocal44)
                {
                    if (pLocal44->n0C)
                    {
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)StrGetStringById(pLocal44->n0C)));
                        sub_00000001403BE0F0(aLocal1, StrGetStringById(pLocal44->n0C));
                    }
                    else
                    {
                            char tLocal46[512];
                        sub_00000001403BE0F0(tLocal46, (void*)"(");
                        strcat(tLocal46, &pLocal44->n26);
                        strcat(tLocal46, (void*)")");
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)(tLocal46)));
                        sub_00000001403BE0F0(aLocal1, tLocal46);
                    }
                }
                else
                {
                    aLocal1[0] = 0;
                }
                if (pLocal45)
                {
                    if (pLocal45->n0C)
                    {
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)StrGetStringById(pLocal45->n0C)));
                        if (pLocal44)
                        {
                            sub_000000014040D1E0(aLocal2, StrGetStringById(pLocal45->n0C));
                        }
                        else
                        {
                            sub_00000001403BE0F0(aLocal2, StrGetStringById(pLocal45->n0C));
                        }
                    }
                    else
                    {
                            char tLocal47[512];
                        sub_00000001403BE0F0(tLocal47, (void*)"(");
                        strcat(tLocal47, &pLocal45->n26);
                        strcat(tLocal47, (void*)")");
                            char tLocal48[512];
                        sub_00000001403BE0F0(tLocal48, tLocal47);
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)(tLocal48)));
                        if (pLocal44)
                        {
                            sub_000000014040D1E0(aLocal2, tLocal48);
                        }
                        else
                        {
                            sub_00000001403BE0F0(aLocal2, tLocal48);
                        }
                    }
                }
                else
                {
                    aLocal2[0] = 0;
                }
                pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)StrGetStringById(ptItemStats->wNameStr)));
                pLocal6 = (Object_1404CE460_20*)(&pLocal6->n03);
                if (pLocal6 >= (void*)0x400)
                {
#line 412 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
                    D2_ASSERT_TEXT(pLocal6 < (void*)0x400, "Len < sizeof(pszBuf)");
                    sub_000000014040D2A0(pArg2, StrGetStringById(ptItemStats->wNameStr));
                    return;
                }
                    char tLocal49[512];
                sub_00000001403BE0F0(tLocal49, StrGetStringById(ptItemStats->wNameStr));
                sub_000000014040D2A0(tLocal12, sub_00000001404D02D0(tLocal49));
                sub_000000014040D210(tLocal12, pLocal4);
                char tLocal50[1024] = {};
                sub_0000000140ADADD0(tLocal50, StrGetStringById(0x6B6), aLocal1, aLocal2, 0);
                    char tLocal51[1024];
                if (sub_00000001404D0660((UNIT*)pArg1, tLocal51, tLocal50))
                {
                    sub_000000014040D210(tLocal12, tLocal51);
                }
                else
                {
                    sub_000000014040D210(tLocal12, tLocal50);
                }
                sub_000000014040D210(pArg2, tLocal12);
                break;
            }
            case 7:
            {
                    char tLocal52[512];
                sub_00000001403BE0F0(tLocal52, StrGetStringById(ptItemStats->wNameStr));
                if (ItemGetFileIndex((UNIT*)pArg1) < 0)
                {
                    sub_000000014040D2A0(pArg2, sub_00000001404D02D0(tLocal52));
                    break;
                }
                Object_1404CE460_26* pLocal53 = (Object_1404CE460_26*)((void*)sub_000000014040F100(nLocal7, ItemGetFileIndex((UNIT*)pArg1)));
                if (!pLocal53)
                {
                    sub_000000014040D2A0(pArg2, sub_00000001404D02D0(tLocal52));
                    break;
                }
                if (!ptItemStats->n154)
                {
                    sub_000000014040D2A0(pArg2, sub_00000001404D02D0(tLocal52));
                    sub_000000014040D210(pArg2, pLocal4);
                }
                    char tLocal54[1024];
                if (sub_00000001404D0660((UNIT*)pArg1, tLocal54, sub_00000001404D02D0(StrGetStringById(pLocal53->n22))))
                {
                    sub_000000014040D210(pArg2, tLocal54);
                }
                else
                {
                    sub_000000014040D210(pArg2, sub_00000001404D02D0(StrGetStringById(pLocal53->n22)));
                }
                if (g_0000000149D5FA5E)
                {
                    void* pLocal55 = ITEMS_GetItemSeed((UNIT*)pArg1);
                    int nLocal56 = ItemGetModSeed((UNIT*)pArg1);
                        char tLocal57[204];
                    sub_00000001404D12A0(tLocal57, (void*)200, (void*)"seed:%u, modseed:%u", PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal55), nLocal56);
                        char tLocal58[204];
                    sub_00000001404D1080((Registry_1409A3300*)(tLocal58), tLocal57);
                    sub_000000014040D210(pArg2, tLocal58);
                }
                break;
            }
            case 5:
            {
                Object_1404CE460_30* pLocal59 = (Object_1404CE460_30*)((void*)sub_000000014040F000(nLocal7, ItemGetFileIndex((UNIT*)pArg1)));
                if (!pLocal59)
                {
                    break;
                }
                    char tLocal60[512];
                sub_00000001403BE0F0(tLocal60, StrGetStringById(ptItemStats->wNameStr));
                sub_000000014040D2A0(pArg2, sub_00000001404D02D0(tLocal60));
                sub_000000014040D210(pArg2, pLocal4);
                if (pLocal59->n24)
                {
                        char tLocal61[512];
                    sub_00000001403BE0F0(tLocal61, StrGetStringById(pLocal59->n24));
                        char tLocal62[1024];
                    if (sub_00000001404D0660((UNIT*)pArg1, tLocal62, tLocal61))
                    {
                        sub_000000014040D210(pArg2, tLocal62);
                    }
                    else
                    {
                        char tLocal63[1024] = {};
                        sub_0000000140ADADD0(tLocal63, StrGetStringById(0x2769), tLocal61, 0);
                        sub_000000014040D210(pArg2, tLocal63);
                    }
                }
                break;
            }
            case 4:
            {
                Object_1404CE460_34* pLocal64 = (Object_1404CE460_34*)((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal7, ItemGetMagicPrefix((UNIT*)pArg1, 0));
                Object_1404CE460_36* pLocal65 = (Object_1404CE460_36*)((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal7, ItemGetMagicSuffix((UNIT*)pArg1, 0));
                if (pLocal64)
                {
                    if (pLocal64->n20)
                    {
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)StrGetStringById(pLocal64->n20)));
                        sub_00000001403BE0F0(aLocal1, StrGetStringById(pLocal64->n20));
                    }
                    else
                    {
                            char tLocal66[512];
                        sub_00000001403BE0F0(tLocal66, (void*)"(");
                        strcat(tLocal66, &pLocal64->n00);
                        strcat(tLocal66, (void*)")");
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)(tLocal66)));
                        sub_00000001403BE0F0(aLocal1, tLocal66);
                    }
                }
                else
                {
                    aLocal1[0] = 0;
                }
                if (pLocal65)
                {
                    if (pLocal65->n20)
                    {
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)StrGetStringById(pLocal65->n20)));
                        sub_000000014040D1E0(aLocal2, StrGetStringById(pLocal65->n20));
                    }
                    else
                    {
                            char tLocal67[512];
                        sub_00000001403BE0F0(tLocal67, (void*)"(");
                        strcat(tLocal67, &pLocal65->n00);
                        strcat(tLocal67, (void*)")");
                        pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)(tLocal67)));
                            char tLocal68[512];
                        sub_00000001403BE0F0(tLocal68, tLocal67);
                        sub_000000014040D1E0(aLocal2, tLocal68);
                    }
                }
                else
                {
                    aLocal2[0] = 0;
                }
                pLocal6 = (Object_1404CE460_20*)((char*)pLocal6 + strlen((const char*)StrGetStringById(ptItemStats->wNameStr)));
                pLocal6 = (Object_1404CE460_20*)(&pLocal6->n03);
                if (pLocal6 >= (void*)0x400)
                {
#line 574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
                    D2_ASSERT_TEXT(pLocal6 < (void*)0x400, "Len < sizeof(pszBuf)");
                    sub_000000014040D2A0(pArg2, StrGetStringById(ptItemStats->wNameStr));
                    return;
                }
                if (pLocal64 && !pLocal65)
                {
                    void* pLocal69 = StrGetStringById(ptItemStats->wNameStr);
                    void* pLocal70 = ((void*(*)(Object_140384160_inCE460))StrGetStringByKey)(Object_140384160_inCE460((void*)"ItemNameMagicFormatPrefixOnly"));
                    sub_0000000140ADADD0(pArg2, pLocal70, aLocal1, pLocal69, 0);
                }
                else
                {
                    if (!pLocal64 && pLocal65)
                    {
                        void* pLocal71 = StrGetStringById(ptItemStats->wNameStr);
                        void* pLocal72 = ((void*(*)(Object_140384160_inCE460))StrGetStringByKey)(Object_140384160_inCE460((void*)"ItemNameMagicFormatSuffixOnly"));
                        sub_0000000140ADADD0(pArg2, pLocal72, pLocal71, aLocal2, 0);
                    }
                    else
                    {
                        void* pLocal73 = StrGetStringById(ptItemStats->wNameStr);
                        void* pLocal74 = StrGetStringById(0x6B2);
                        sub_0000000140ADADD0(pArg2, pLocal74, aLocal1, pLocal73, aLocal2, 0);
                    }
                }
                break;
            }
            default:
#line 597 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
                D2_ASSERT_TEXT(false, "0");
            }
        }
        else
        {
            char tLocal75[512];
            sub_00000001403BE0F0(tLocal75, StrGetStringById(ptItemStats->wNameStr));
            sub_000000014040D2A0(pArg2, sub_00000001404D02D0(tLocal75));
        }
    }
    sub_00000001404D0550((UNIT*)pArg1, pArg2);
    if (g_0000000149D5FA5D)
    {
        int nLocal76 = UnitGetDwGameVersion((UNIT*)pArg1);
        char tLocal77[512];
        bcSPrintf(tLocal77, (void*)512, (void*)"\n\nLevel = %d\nMod Seed = %u\nSeed = %u", ITEMSDataTestFlagsDebug((UNIT*)pArg1, 16, 614, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp") ? ItemGetItemLevel((UNIT*)pArg1) : -1, ItemGetModSeed((UNIT*)pArg1), nLocal76);
        char tLocal78[512];
        sub_00000001403BE0F0(tLocal78, tLocal77);
        sub_000000014040D210(pArg2, tLocal78);
    }
    if (ptItemStats->n10E)
    {
        char tLocal79[10];
        sub_000000014040D060(tLocal79, "(%i)", ItemGetItemLevel((UNIT*)pArg1));
        char tLocal80[10];
        sub_00000001404C7360((Registry_1409A3300*)(tLocal80), tLocal79);
        sub_000000014040D210(pArg2, ((void*(*)(Object_140384160_inCE460))StrGetStringByKey)(Object_140384160_inCE460((void*)"space")));
        sub_000000014040D210(pArg2, tLocal80);
    }
    if (ptItemStats->n13A)
    {
        if (ptItemStats->bQuestDifficulty && StatsGetCurrentStat((UNIT*)pArg1, 356, 0) != sub_000000014036AEC0())
        {
            sub_0000000140406C30((char*)pArg2, 1);
        }
        else
        {
            if (ptItemStats->n80 != 0x2067656C)
            {
                sub_0000000140406C30((char*)pArg2, 14);
            }
        }
    }
    if ((*(unsigned int*)&ptItemStats->n108) != -1)
    {
        void* pLocal81 = UnitGetControl(UnitGetControlIndex());
        if (pLocal81)
        {
            unsigned int nLocal82 = (*(unsigned int*)&ptItemStats->n108);
            unsigned char nLocal83 = UnitGetGameVersion((UNIT const*)pLocal81);
            int nLocal84 = sub_0000000140AE77B0(nLocal83, pLocal81, pArg1, nLocal82);
            if (!nLocal84)
            {
                sub_0000000140406C30((char*)pArg2, 1);
            }
        }
    }
}

// 0x00000001404CFFE0
void sub_00000001404CFFE0(unsigned char nArg1)
{
    if (!sub_000000014036B040())
    {
        if (UISystem::GetRenderingToHD())
        {
            sub_00000001406014D0((void*)"cursor_swap_weapon_hd", 0, 0, 0);
        }
        else
        {
            SOUNDINST_PlaySound(1, 0, 0, 0, 0);
        }
        void* pLocal1 = UnitGetControl(UnitGetControlIndex());
        void* pLocal2 = UnitGetInventoryEx((UNIT*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 719);
        void* pLocal3 = UNITS_GetSkillList((UNIT*)pLocal1);
        void* pLocal4 = sub_0000000140A6C8B0(pLocal2, 4);
        void* pLocal5 = sub_0000000140A6C8B0(pLocal2, 5);
        void* pLocal6 = sub_0000000140A6C8B0(pLocal2, 11);
        void* pLocal7 = sub_0000000140A6C8B0(pLocal2, 12);
        void* pLocal8 = sub_00000001409D4920(pLocal3);
        void* pLocal9 = sub_00000001409D4970((D2SkillListStrc*)pLocal3);
        if (sub_00000001404032B0(22))
        {
            sub_00000001405531B0((UNIT*)pLocal5, (UNIT*)pLocal7, (UNIT*)pLocal4, (UNIT*)pLocal6);
            return;
        }
        int nLocal10 = SkillsGetItemId(pLocal9);
        int nLocal11 = SkillsGetItemId(pLocal8);
        int nLocal12 = sub_00000001409D54B0(pLocal9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 740);
        ((void(*)(int, int, int, int, int, int, int, int, unsigned char))sub_0000000140482A30)(pLocal5 ? UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 735) : -1, pLocal4 ? UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 736) : -1, pLocal7 ? UnitGetIdEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 737) : -1, pLocal6 ? UnitGetIdEx((UNIT*)pLocal6, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 738) : -1, sub_00000001409D54B0(pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp", 739), nLocal12, nLocal11, nLocal10, nArg1);
        if (pLocal4)
        {
            sub_0000000140650900((D2UnitStrc*)pLocal4);
        }
        if (pLocal5)
        {
            sub_0000000140650900((D2UnitStrc*)pLocal5);
        }
    }
}

// 0x00000001404D02D0
void* sub_00000001404D02D0(void* pArg1)
{
    unsigned long long nLocal1 = strlen((const char*)pArg1);
    while (nLocal1 > 0 && ((Object_1404D02D0*)((char*)pArg1 + nLocal1))->n00 != 93)
    {
        --nLocal1;
    }
    if (((Object_1404D02D0*)((char*)pArg1 + nLocal1))->n00 == 93 && nLocal1 >= 3 && (char)(*(unsigned char*)((char*)((char*)pArg1 + nLocal1) + -3)) == 91)
    {
        return (char*)pArg1 + nLocal1 + 1;
    }
    return pArg1;
}

// 0x00000001404D0380
void sub_00000001404D0380()
{
    ((unsigned char*)g_0000000149D5FA58)[0] = sub_00000001416D3C10(128, 0, 0);
    ((unsigned char*)g_0000000149D5FA58)[1] = sub_00000001416D3C10(0, 128, 0);
    ((unsigned char*)g_0000000149D5FA58)[2] = sub_00000001416D3C10(0, 0, 128);
    ((unsigned char*)g_0000000149D5FA58)[3] = sub_00000001416D3C10(128, 128, 0);
    ((unsigned char*)g_0000000149D5FA58)[4] = sub_00000001416D3C10(128, 64, 64);
}

// 0x00000001404D0430
bool sub_00000001404D0430()
{
    if (!GameIsSinglePlayer() && TradeWaitingForServer())
    {
        sub_00000001406A4E00();
        return false;
    }
    return true;
}

// 0x00000001404D0460
static void* sub_00000001404D0460(int nClass)
{
#line 77 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"
    D2_ASSERT(nClass >= PLAYERCLASS_DEFAULT && nClass < NUM_PLAYERCLASS);
    switch (nClass)
    {
    case 0:
        return StrGetStringById(0xFAB);
    case 1:
        return StrGetStringById(0xFAA);
    case 2:
        return StrGetStringById(0xFA9);
    case 3:
        return StrGetStringById(0xFA8);
    case 4:
        return StrGetStringById(0xFA7);
    case 5:
        return StrGetStringById(0x2771);
    case 6:
        return StrGetStringById(0x2772);
    case 7:
        return StrGetStringById(0x6BAF);
    }
    return nullptr;
}

// 0x00000001404D0550
static unsigned char sub_00000001404D0550(UNIT* pArg1, void* pArg2)
{
    if (ITEMSDataTestFlagsDebug(pArg1, 0x1000000, 103, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"))
    {
        switch (ItemGetQuality(pArg1))
        {
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            return 0;
        }
        Object_1404D0550 tLocal1;
        sub_00000001403BE0F0(&tLocal1, ItemGetPlayerNamePtr(pArg1));
        Object_1404D0550_1 tLocal2;
        sub_0000000140F4D040(&tLocal2, &tLocal1, pArg2, sub_0000000140F44B20(), 1);
        sub_000000014040D2A0(pArg2, &tLocal2);
        return 1;
    }
    return 0;
}

// 0x00000001404D0660
static bool sub_00000001404D0660(UNIT* pArg1, void* pArg2, void* pArg3)
{
    if (ITEMSDataTestFlagsDebug(pArg1, 0x1000000, 129, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\inv.cpp"))
    {
        Object_1404D0660 tLocal1;
        sub_00000001403BE0F0(&tLocal1, ItemGetPlayerNamePtr(pArg1));
        sub_0000000140F4D040(pArg2, &tLocal1, pArg3, sub_0000000140F44B20(), 1);
        return true;
    }
    return false;
}

// 0x00000001404D0FF0
void sub_00000001404D0FF0(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)3, (const char*)pArg2);
}

// 0x00000001404D1050
void sub_00000001404D1050(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)63, (const char*)pArg2);
}

// 0x00000001404D1080
void sub_00000001404D1080(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)200, (const char*)pArg2);
}

