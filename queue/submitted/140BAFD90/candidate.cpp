#include "D2Assert.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


enum class E8 : unsigned char {};
struct D2CoordStrc;
struct D2GameStrc;
enum D2ItemCellStrc : unsigned short;
struct D2ItemCreateStrc;
struct D2ItemsTable;
struct Object_1409F4B40;
struct UNIT;
struct Object_1409F7650_1;
struct Object_140A6A010;
struct Object_140A6A120;
struct Object_140A74310;
struct ROOM;
struct Registry_1409A3300;
struct Object_140BAFD90;
struct Object_140BAFD90_2;
struct Object_140BAFD90_3;
struct Object_140BAFD90_4;
struct Object_140BAFD90_5;
struct Object_140BAFD90_6;
struct Object_140BAFD90_7;
struct Object_140BAFD90_8;
struct Object_140BAFD90_9;
struct Object_140BAFD90_10;
struct Object_140BAFD90_11;
struct Object_140BAFD90_12;
struct Object_140BAFD90
{
    int n00;                            // 0x00
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
    char _unk0x107[0x21];
    unsigned short wVersion;            // 0x128
};
struct Object_140BAFD90_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140BAFD90_3
{
    char n00;                           // 0x00
};
struct Object_140BAFD90_4
{
    char n00;                           // 0x00
};
struct Object_140BAFD90_5
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0x13C];
};
struct Object_140BAFD90_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140BAFD90_7
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int _unk0x1C;
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    unsigned short n38;                 // 0x38
    unsigned short n3A;                 // 0x3A
    int _unk0x3C;
    int n40;                            // 0x40
    int _unk0x44;
    void* _unk0x48[1];
    int n50;                            // 0x50
    int _unk0x54;
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    void* _unk0x60[9];
    int aA8[3];
    int aB4[3];
    int nC0;                            // 0xC0
    int _unk0xC4;
    void* _unk0xC8[1];
};
struct Object_140BAFD90_8
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140BAFD90_9
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
};
struct Object_140BAFD90_10
{
    void* _unk0x00[2];
};
struct Object_140BAFD90_11
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140BAFD90_12
{
    Object_140BAFD90_12() = default; Object_140BAFD90_12(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

extern bool g_00000001499C1FD0;   // 0x00000001499C1FD0
extern int g_00000001499C1FD4;   // 0x00000001499C1FD4
void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
void STATLIST_SetUnitStat(void*, int, int, unsigned short);   // 0x0000000140912620
D2ItemsTable const* DATATBLS_GetItemsTable(unsigned char);   // 0x000000014095DFF0
void* data(void*);   // 0x00000001409994E0
void* sub_00000001409A1B90(void*);   // 0x00000001409A1B90
void UNITS_SetFlag(UNIT*, int, int);   // 0x00000001409F3AA0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void UNITS_GetCoords(UNIT*, Object_1409F7650_1*);   // 0x00000001409F7650
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_00000001409F8860(UNIT*, int);   // 0x00000001409F8860
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void ItemSetFlags(void*, int, int);   // 0x0000000140A40250
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
int sub_0000000140A6B630(Object_140A74310*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
void sub_0000000140BAA370(void*, void*);   // 0x0000000140BAA370
void sub_0000000140BBA7A0(int);   // 0x0000000140BBA7A0
void sub_0000000140BC0380(Registry_1409A3300*, void*);   // 0x0000000140BC0380
void sub_0000000140BC3370(UNIT*, int, int);   // 0x0000000140BC3370
UNIT* sub_0000000140C05420(D2GameStrc*, ROOM*, D2CoordStrc*, D2CoordStrc*, unsigned char);   // 0x0000000140C05420
UNIT* GAME_CreateItemEx(D2GameStrc*, D2ItemCreateStrc*, int);   // 0x0000000140C05F20
void sub_0000000140C092D0(int);   // 0x0000000140C092D0
int sub_0000000140C092F0();   // 0x0000000140C092F0
void sub_0000000140C09300(int);   // 0x0000000140C09300
int sub_0000000140C09320();   // 0x0000000140C09320
void sub_0000000140C099D0(D2GameStrc*, void*, UNIT*, ROOM*, int, int);   // 0x0000000140C099D0
// iblis: differs the types here are placeholders, and the code is the same
bool ITEMMODE_PickUpItem(UNIT*, int, bool, unsigned int, bool, bool);   // 0x0000000140C65B40
bool sub_0000000140C664A0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C664A0
void sub_0000000140DD98E0_PlaceItem(D2GameStrc*, UNIT*, UNIT*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the caller passes 4 bytes
// iblis: differs the caller passes 4 bytes
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
int sub_0000000143A6B4E0(void*);   // 0x0000000143A6B4E0
extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);
extern "C" char* strtok(char*, const char*);
extern "C" int isalpha(int);
extern "C" int isdigit(int);

// 0x0000000140BAFD90
int sub_0000000140BAFD90(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    char aLocal1[128];
    sub_0000000140366AB0(aLocal1, pArg3);
    if (!sub_0000000143776CB0((char*)pArg3, (char*)"spawnmode"))
    {
        sub_0000000140BBA7A0(0);
        return 1;
    }
    int nLocal2 = 1;
    int nLocal3 = 0;
    int aLocal17[] = { 0, 0, 0 };
    int aLocal18[] = { 0, 0, 0 };
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = g_00000001499C1FD4;
    int nLocal8 = -1;
    int nLocal9 = 0;
    int nLocal10 = 0;
    void* pLocal11 = strtok((char*)aLocal1, ",");
    void* pLocal12 = pLocal11;
    while (pLocal12)
    {
        pLocal12 = strtok(0, ",");
        if (pLocal12)
        {
            unsigned char aLocal13[20];
            if (strlen((const char*)pLocal12) >= 5 && strlen((const char*)pLocal12) < 19)
            {
                sub_0000000140BC0380((Registry_1409A3300*)aLocal13, pLocal12);
                aLocal13[3] = 0;
                if (!sub_0000000143776CB0((char*)aLocal13, (char*)"spc"))
                {
                    int nLocal14 = 127;
                    int nLocal15 = 0;
                    int nLocal16 = sub_0000000143A6B4B0((char const*)(&aLocal13[4]));
                    nLocal9 = ((Object_140BAFD90*)sub_0000000140502C70(&nLocal16, &nLocal15, &nLocal14))->n00;
                }
                if (!sub_0000000143776CB0((char*)aLocal13, (char*)"num"))
                {
                    nLocal2 = sub_0000000143A6B4B0((char const*)(&aLocal13[4]));
                }
                else
                {
                    if (!sub_0000000143776CB0((char*)aLocal13, (char*)"qty"))
                    {
                        nLocal3 = sub_0000000143A6B4B0((char const*)(&aLocal13[4]));
                    }
                    else
                    {
                        if (!sub_0000000143776CB0((char*)aLocal13, (char*)"pre") && nLocal4 < 3)
                        {
                            aLocal17[nLocal4] = sub_0000000143A6B4B0((char const*)(&aLocal13[4])) + 1;
                            ++nLocal4;
                        }
                        else
                        {
                            if (!sub_0000000143776CB0((char*)aLocal13, (char*)"suf") && nLocal5 < 3)
                            {
                                aLocal18[nLocal5] = sub_0000000143A6B4B0((char const*)(&aLocal13[4])) + 1;
                                ++nLocal5;
                            }
                            else
                            {
                                if (!sub_0000000143776CB0((char*)aLocal13, (char*)"isd"))
                                {
                                    sub_0000000140C092D0(sub_0000000143A6B4E0(&aLocal13[4]));
                                }
                                else
                                {
                                    if (!sub_0000000143776CB0((char*)aLocal13, (char*)"msd"))
                                    {
                                        sub_0000000140C09300(sub_0000000143A6B4E0(&aLocal13[4]));
                                    }
                                    else
                                    {
                                        if (!sub_0000000143776CB0((char*)aLocal13, (char*)"nid"))
                                        {
                                            nLocal6 = sub_0000000143A6B4B0((char const*)(&aLocal13[4]));
                                        }
                                        else
                                        {
                                            if (!sub_0000000143776CB0((char*)aLocal13, (char*)"lvl"))
                                            {
                                                nLocal7 = sub_0000000143A6B4B0((char const*)(&aLocal13[4]));
                                            }
                                            else
                                            {
                                                if (!sub_0000000143776CB0((char*)aLocal13, (char*)"typ"))
                                                {
                                                    if (!sub_0000000143776CB0((char*)(&aLocal13[4]), (char*)"m"))
                                                    {
                                                        nLocal10 = 4;
                                                    }
                                                    else
                                                    {
                                                        if (!sub_0000000143776CB0((char*)(&aLocal13[4]), (char*)"r"))
                                                        {
                                                            nLocal10 = 6;
                                                        }
                                                        else
                                                        {
                                                            if (!sub_0000000143776CB0((char*)(&aLocal13[4]), (char*)"s"))
                                                            {
                                                                nLocal10 = 5;
                                                            }
                                                            else
                                                            {
                                                                if (!sub_0000000143776CB0((char*)(&aLocal13[4]), (char*)"l"))
                                                                {
                                                                    nLocal10 = 1;
                                                                }
                                                                else
                                                                {
                                                                    if (!sub_0000000143776CB0((char*)(&aLocal13[4]), (char*)"h"))
                                                                    {
                                                                        nLocal10 = 3;
                                                                    }
                                                                    else
                                                                    {
                                                                        if (!sub_0000000143776CB0((char*)(&aLocal13[4]), (char*)"u"))
                                                                        {
                                                                            nLocal10 = 7;
                                                                        }
                                                                        else
                                                                        {
                                                                            if (!sub_0000000143776CB0((char*)(&aLocal13[4]), (char*)"n"))
                                                                            {
                                                                                nLocal10 = 2;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                else
                                                {
                                                    if (!sub_0000000143776CB0((char*)aLocal13, (char*)"inv"))
                                                    {
                                                        nLocal8 = sub_0000000143A6B4B0((char const*)(&aLocal13[4]));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            else
            {
                sub_0000000140BC0380((Registry_1409A3300*)aLocal13, pLocal12);
                int nLocal19 = 1;
                int nLocal20 = 0;
                for (; nLocal20 < ((int)strlen((const char*)aLocal13) > 3 ? 3 : (int)strlen((const char*)aLocal13)); ++nLocal20)
                {
                    if (!isdigit((char)aLocal13[nLocal20]))
                    {
                        nLocal19 = 0;
                    }
                }
                if (nLocal19)
                {
                    aLocal13[3] = 0;
                    nLocal2 = sub_0000000143A6B4B0((char const*)aLocal13);
                }
            }
        }
    }
    if (!nLocal2)
    {
        nLocal2 = 1;
    }
    Object_140BAFD90_2* pLocal21 = (Object_140BAFD90_2*)DATATBLS_GetItemsTable((unsigned char)pArg1->gameVersion);
    void* pLocal22 = data(&pLocal21->n00);
    unsigned long long nLocal23 = strlen((const char*)pLocal11);
    unsigned long long nLocal24 = 0;
    for (; nLocal24 < nLocal23; ++nLocal24)
    {
        if (!isalpha(((Object_140BAFD90_3*)((char*)pLocal11 + nLocal24))->n00) && !isdigit(((Object_140BAFD90_3*)((char*)pLocal11 + nLocal24))->n00))
        {
            return 0;
        }
    }
    unsigned long long nLocal25 = (unsigned long long)(&((char*)pLocal11)[0]);
    while (((Object_140BAFD90_4*)nLocal25)->n00)
    {
        if (((Object_140BAFD90_4*)nLocal25)->n00 >= 65 && ((Object_140BAFD90_4*)nLocal25)->n00 <= 90)
        {
            ((Object_140BAFD90_4*)nLocal25)->n00 = (char)(((Object_140BAFD90_4*)nLocal25)->n00 + 32);
        }
        ++nLocal25;
    }
    int nLocal26 = 0;
    sub_0000000140BAA370(pLocal11, &nLocal26);
    unsigned long long nLocal27 = 0;
    while ((void*)nLocal27 < sub_00000001409A1B90(&pLocal21->n00))
    {
        if (nLocal26 == ((Object_140BAFD90_5*)pLocal22)[nLocal27].n80)
        {
            int nLocal28 = 0;
            for (; nLocal28 < nLocal2; ++nLocal28)
            {
                void* pLocal29;
                UNITS_GetCoords((UNIT*)pArg2, (Object_1409F7650_1*)(&pLocal29));
                Object_140BAFD90_6 tLocal31;
                void* pLocal30 = sub_0000000140C05420((D2GameStrc*)pArg1, UnitGetRoom((UNIT*)pArg2), (D2CoordStrc*)(&pLocal29), (D2CoordStrc*)(&tLocal31), 1);
                if (pLocal30)
                {
                    Object_140BAFD90_7 tLocal32;
                    memset(&tLocal32, 0, 200);
                    tLocal32.p00 = pArg2;
                    tLocal32.p10 = pArg1;
                    tLocal32.n3A = pArg1->wVersion;
                    tLocal32.n20 = sub_00000001403D26B0((void*)nLocal27);
                    tLocal32.n24 = 3;
                    tLocal32.n28 = tLocal31.n00;
                    tLocal32.n2C = tLocal31.n04;
                    tLocal32.p30 = 0;
                    tLocal32.n38 = 1;
                    tLocal32.n40 = nLocal10;
                    tLocal32.n18 = g_00000001499C1FD4;
                    tLocal32.n50 = nLocal6;
                    tLocal32.nC0 = nLocal9;
                    int nLocal33 = 0;
                    for (; nLocal33 < 3; ++nLocal33)
                    {
                        tLocal32.aA8[nLocal33] = aLocal17[nLocal33];
                    }
                    int nLocal34 = 0;
                    for (; nLocal34 < 3; ++nLocal34)
                    {
                        tLocal32.aB4[nLocal34] = aLocal18[nLocal34];
                    }
                    int nLocal35 = 0;
                    int nLocal36 = sub_0000000140C092F0();
                    int nLocal37 = sub_0000000140C09320();
                    if (nLocal36 != -1 && nLocal37 != -1)
                    {
                        nLocal35 = 1;
                        tLocal32.n58 = nLocal36;
                        tLocal32.n5C = nLocal37;
                        tLocal32.n18 = nLocal7;
                        tLocal32.n40 = nLocal10;
                    }
                    void* pLocal38 = GAME_CreateItemEx((D2GameStrc*)pArg1, (D2ItemCreateStrc*)(&tLocal32), nLocal35);
                    if (!pLocal38)
                    {
                        LogWrite("ItemCheats", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0xFD8, "Could not spawn: %u!", *(int*)((char*)&nLocal27 + 0));
                    }
                    else
                    {
                        if (!g_00000001499C1FD0)
                        {
                            UNITS_SetFlag((UNIT*)pLocal38, 0x8000, 1);
                        }
                        if (nLocal3 > 0)
                        {
                            if (nLocal3 > 1000 && strcmp((const char*)pLocal11, "gld"))
                            {
                                nLocal3 = 100;
                            }
#line 4070 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp"
                            D2_ASSERT_TEXT(nLocal3 >= 0, "nQuantity >= 0");
                            if (ITEMSIsA((UNIT*)pLocal38, 4))
                            {
                                sub_0000000140BC3370((UNIT*)pLocal38, 14, nLocal3);
                            }
                            else
                            {
                                STATLIST_SetUnitStat(pLocal38, 70, nLocal3, 0);
                            }
                        }
                        sub_0000000140C099D0((D2GameStrc*)pArg1, 0, (UNIT*)pLocal38, (ROOM*)pLocal30, tLocal31.n00, tLocal31.n04);
                        if (nLocal8 >= 0)
                        {
                            int nLocal39 = sub_00000001409F8DC0((UNIT*)pArg2, *(unsigned char*)((char*)&nLocal8 + 0), pArg1->gameVersion != (E8)1);
                            void* pLocal40 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0xFF3);
                            Object_140BAFD90_8 tLocal41;
                            Object_140BAFD90_9 tLocal42;
                            if (sub_0000000140A6B630((Object_140A74310*)pLocal40, (UNIT*)pLocal38, nLocal39, &tLocal41, &tLocal42, *(unsigned char*)((char*)&nLocal8 + 0)) && ITEMMODE_PickUpItem((UNIT*)pArg2, UnitGetIdEx((UNIT*)pLocal38, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0xFF5), 0, 100, 1, 0))
                            {
                                void* pLocal43 = (void*)1;
                                Object_140BAFD90_10 tLocal44;
                                sub_0000000140A6A010((Object_140A6A010*)(&tLocal44));
                                Object_140BAFD90_11 tLocal45;
                                tLocal45.n00 = tLocal41.n00;
                                tLocal45.n02 = tLocal42.n00;
                                Object_140BAFD90_12 tLocal46;
                                sub_0000000140A6A120((Object_140A6A120*)(&tLocal46), nLocal8, *(int*)((char*)&tLocal45 + 0));
                                int nLocal47 = UnitGetIdEx((UNIT*)pLocal38, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0xFFA);
                                if (sub_0000000140C664A0(pArg2, &tLocal44, &tLocal46, &nLocal47, (void*)1, 0))
                                {
                                    ItemSetFlags(pLocal38, 0x4000, 0);
                                    sub_0000000140DD98E0_PlaceItem((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal38, 1, 2, tLocal46.n00, tLocal46.n04, tLocal46.n0C, tLocal46.n08);
                                    sub_00000001409F8860((UNIT*)pArg2, 1);
                                }
                            }
                        }
                    }
                }
            }
            return 1;
        }
        ++nLocal27;
    }
    return 0;
}
