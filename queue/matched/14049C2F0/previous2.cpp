// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct D2SettingStrc;
struct Object_1403837F0;
struct Object_1403A8960;
struct Object_140520030;
struct Object_140703D90;
struct Object_1409D5AE0;
struct Object_1409F4B40;
struct UNIT;
struct Object_140A6CA10;
struct D2InventoryStrc;
struct Object_140A70680;
struct Object_140A74310;
struct Object_142A47E70;
struct Object_14049C2F0;
struct Object_14049C2F0_1;
struct Object_14049C2F0_2;
struct Object_14049C2F0
{
    char _unk0x00[0x15E];
    unsigned char n15E;                 // 0x15E
};
struct Object_14049C2F0_1
{
};
struct Object_14049C2F0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0x14];
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
bool sub_0000000140381860(int*);   // 0x0000000140381860
// iblis: differs the caller takes one byte
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039C750(int, int);   // 0x000000014039C750
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403A8960(Object_1403A8960*);   // 0x00000001403A8960
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
D2SettingStrc* sub_00000001404528A0();   // 0x00000001404528A0
void sub_0000000140481EC0(unsigned char, int);   // 0x0000000140481EC0
void MSG_SendTwoDwords(unsigned char, int, int);   // 0x0000000140481F00
void MSG_SendDwords3(unsigned char, int, int, int);   // 0x0000000140481F60
void sub_0000000140481FD0(unsigned char, int, int, int, int);   // 0x0000000140481FD0
void sub_00000001404820D0(unsigned char, int, int, int, int, int, int);   // 0x00000001404820D0
void sub_000000014049EEB0(void*, UNIT*);   // 0x000000014049EEB0
int sub_000000014049F170(unsigned int, unsigned int);   // 0x000000014049F170
void UNITSND_PlayPlayerSpeech(void*, unsigned short);   // 0x00000001404B17B0
bool sub_000000014050CFE0(int);   // 0x000000014050CFE0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
int sub_0000000140520030(Object_140520030*, unsigned int);   // 0x0000000140520030
int sub_000000014054C850(UNIT*);   // 0x000000014054C850
void* sub_00000001405EFB30(void*);   // 0x00000001405EFB30
void sub_00000001406A5350(int);   // 0x00000001406A5350
int sub_0000000140703D90(UNIT*, Object_140703D90*);   // 0x0000000140703D90
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void sub_00000001409E87A0(D2DynamicPathStrc*);   // 0x00000001409E87A0
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F4750(void*);   // 0x00000001409F4750
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned long long UNITS_GetTimestamp(UNIT const*);   // 0x00000001409F5140
void sub_00000001409F5190_SetTimestamp(UNIT*, unsigned long long);   // 0x00000001409F5190
int sub_00000001409F8BB0(UNIT*);   // 0x00000001409F8BB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void sub_00000001409FBA30(UNIT*, int, int);   // 0x00000001409FBA30
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A6B630(Object_140A74310*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
int INVENTORYGetLinkUnitId(Object_140A70680*);   // 0x0000000140A70680
void* sub_0000000140A71480(void*);   // 0x0000000140A71480
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void sub_0000000140AD4390(D2DynamicPathStrc*);   // 0x0000000140AD4390
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001419FC520(int);   // 0x00000001419FC520
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
int sub_0000000143701630();   // 0x0000000143701630
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014049C2F0
void UNITMODE_InteractWithUnit(unsigned short nArg1, int nArg2)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    void* pLocal2 = sub_000000014039C750(nArg2, nArg1);
    if (!pLocal2)
    {
        return;
    }
    unsigned char nLocal3 = 0;
    Object_14049C2F0_1 tLocal6 = {};
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pLocal1);
    switch ((int)nArg1)
    {
    case 2:
    {
        if (((Object_14049C2F0*)sub_0000000140A82780(nLocal4, UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 589)))->n15E == 46 && !sub_00000001419FC520(4))
        {
            UNITSND_PlayPlayerSpeech(pLocal1, 20);
            return;
        }
        void* pLocal5 = sub_00000001409F41F0((UNIT*)pLocal1);
        PATH_SetPathTarget(pLocal5, 0);
        sub_000000014049EEB0(&tLocal6, (UNIT*)pLocal1);
        if (sub_00000001409F4750(pLocal2))
        {
            int nLocal7 = UnitGetGameY((UNIT*)pLocal2);
            int nLocal8 = UnitGetGameX((UNIT*)pLocal2);
            sub_00000001409FBA30((UNIT*)pLocal1, nLocal8, nLocal7);
                Object_14049C2F0_2 tLocal9;
            memset(&tLocal9, 0, 56);
            tLocal9.n00 = sub_00000001409D54B0(sub_00000001409D4A80(pLocal1, 1, 0), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 606);
            int nLocal10 = UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 608);
            if (nLocal10 == 404)
            {
                if (!UnitGetMode((UNIT const*)pLocal2))
                {
                    void* pLocal11 = sub_0000000140A6CA10((Object_140A6CA10*)UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 616));
                    if (pLocal11 && sub_0000000140A41D30((UNIT*)pLocal11) == 0x20326671)
                    {
                        tLocal9.n00 = sub_00000001409D54B0(sub_00000001409D4A50(pLocal1, 0, -1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 619);
                    }
                    else
                    {
                        UNITSND_PlayPlayerSpeech(pLocal1, 20);
                        return;
                    }
                }
            }
            else
            {
                if (nLocal10 == 376)
                {
                    if (!UnitGetMode((UNIT const*)pLocal2))
                    {
                        int nLocal12 = 65;
                            int nLocal13;
                        MSG_SendDwords3((unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal13), &nLocal12)), nArg2, 0, -1);
                        return;
                    }
                    if (UnitGetMode((UNIT const*)pLocal2) == 2)
                    {
                        void* pLocal14 = sub_0000000140A6CA10((Object_140A6CA10*)UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 638));
                        if (pLocal14 && sub_0000000140A41D30((UNIT*)pLocal14) == 0x20686668)
                        {
                            tLocal9.n00 = sub_00000001409D54B0(sub_00000001409D4A50(pLocal1, 0, -1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 641);
                        }
                        else
                        {
                            UNITSND_PlayPlayerSpeech(pLocal1, 20);
                            return;
                        }
                    }
                }
            }
            tLocal9.n08 = -1;
            tLocal9.n10 = nArg1;
            tLocal9.n18 = nArg2;
            tLocal9.n20 = SkillsGetLevel((UNIT*)pLocal1, (Object_1409D5AE0*)sub_00000001409D4A50(pLocal1, tLocal9.n00, tLocal9.n08), 1, 0);
            sub_0000000140703D90((UNIT*)pLocal1, (Object_140703D90*)(&tLocal9));
        }
        if (sub_00000001409F8BB0((UNIT*)pLocal2) && UnitGetMode((UNIT const*)pLocal2) == 5)
        {
            int nLocal15 = 65;
                int nLocal16;
            MSG_SendDwords3((unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal16), &nLocal15)), nArg2, 2, -1);
        }
        else
        {
            void* pLocal17 = INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 663));
                int nLocal18;
            if (pLocal17)
            {
                nLocal18 = UnitGetIdEx((UNIT*)pLocal17, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 664);
            }
            else
            {
                nLocal18 = -1;
            }
            int nLocal19 = UnitGetMode((UNIT const*)pLocal2);
            int nLocal20 = 65;
                int nLocal22;
            unsigned char nLocal21 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal22), &nLocal20));
            MSG_SendDwords3(nLocal21, nArg2, nLocal19, nLocal18);
        }
        return;
    }
    case 1:
    {
        unsigned int nLocal23 = sub_0000000143701630();
        if ((long long)((unsigned long long)nLocal23 - UNITS_GetTimestamp((UNIT const*)pLocal2)) < 200)
        {
            return;
        }
        sub_00000001409F5190_SetTimestamp((UNIT*)pLocal2, (unsigned long long)nLocal23);
        int nLocal24 = 47;
            int nLocal25;
        sub_0000000140481EC0((unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal25), &nLocal24)), nArg2);
        return;
    }
    case 0:
    {
        nLocal3 = 1;
        int nLocal26 = UnitGetGameY((UNIT*)pLocal2);
        int nLocal27 = UnitGetGameX((UNIT*)pLocal2);
        sub_00000001409FBA30((UNIT*)pLocal1, nLocal27, nLocal26);
        break;
    }
    case 4:
    {
        void* pLocal28 = sub_000000014051D4C0();
        bool nLocal29 = sub_0000000142A47E70((Object_142A47E70*)sub_00000001404528A0()) && sub_00000001405EFB30(sub_00000001403A8960((Object_1403A8960*)pLocal28)) == pLocal2;
#line 692 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
        D2_ASSERT_TEXT((!nLocal29 || ITEMSGetType(pLocal2) == 4), "!isAutoGold || ITEMSGetType(hTarget) == ITEMTYPE_GOLD");
        if (!nLocal29)
        {
            sub_000000014049EEB0(&tLocal6, (UNIT*)pLocal1);
        }
        if (sub_0000000140336790() && sub_0000000140520030((Object_140520030*)pLocal28, sub_0000000140367E00()) == 370)
        {
            void* pLocal30 = sub_0000000140A71480(pLocal1);
            if (pLocal30)
            {
                int nLocal31 = sub_00000001409F8DC0((UNIT*)pLocal1, 3, !sub_000000014036B040());
                void* pLocal32 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 705);
                    unsigned int nLocal34;
                    unsigned int nLocal33;
                if (!sub_0000000140A6B630((Object_140A74310*)pLocal32, (UNIT*)pLocal2, nLocal31, &nLocal33, &nLocal34, 3))
                {
                    UNITSND_PlayPlayerSpeech(pLocal1, 24);
                    return;
                }
                int nLocal35 = sub_000000014049F170(nLocal33, nLocal34);
                int nLocal36 = sub_000000014054C850((UNIT*)pLocal30);
                int nLocal37 = UnitGetGameY((UNIT*)pLocal2);
                int nLocal38 = UnitGetGameX((UNIT*)pLocal2);
                int nLocal39 = UnitGetIdEx((UNIT*)pLocal30, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 710);
                int nLocal40 = 95;
                    int nLocal42;
                unsigned char nLocal41 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal42), &nLocal40));
                sub_00000001404820D0(nLocal41, nArg2, nLocal39, nLocal38, nLocal37, nLocal36, nLocal35);
            }
        }
        else
        {
                int nLocal43;
            if (!sub_00000001404032B0(1))
            {
                nLocal43 = 1;
            }
            else
            {
                nLocal43 = 0;
            }
            int nLocal44 = UnitGetGameY((UNIT*)pLocal2);
            int nLocal45 = UnitGetGameX((UNIT*)pLocal2);
            int nLocal46 = 22;
                int nLocal48;
            unsigned char nLocal47 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal48), &nLocal46));
            sub_0000000140481FD0(nLocal47, nArg2, nLocal45, nLocal44, nLocal43);
        }
        return;
    }
    case 5:
    {
        int nLocal49 = 64;
            int nLocal50;
        sub_0000000140481EC0((unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal50), &nLocal49)), nArg2);
        return;
    }
    }
    if (nLocal3)
    {
        void* pLocal51 = sub_00000001409F41F0((UNIT*)pLocal1);
        sub_00000001409E87A0((D2DynamicPathStrc*)pLocal51);
        sub_0000000140AD4390((D2DynamicPathStrc*)pLocal51);
    }
    if (!nArg1 && pLocal2 != pLocal1 && sub_000000014050CFE0(nArg2))
    {
        sub_00000001406A5350(nArg2);
        return;
    }
    if (StatsGetState_1409D1C80(pLocal2, 7))
    {
        int nLocal52 = INVENTORYGetLinkUnitId((Object_140A70680*)UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 740));
        int nLocal53 = 19;
        int nLocal55;
        unsigned char nLocal54 = (unsigned char)sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal55), &nLocal53));
        MSG_SendTwoDwords(nLocal54, nArg2, nLocal52);
    }
}
