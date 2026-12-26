// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"

struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_14038C1A0;
struct Object_14040CB80;
struct Object_14040E490;
struct Object_14040E490_1;
struct Object_1406BAD40;
struct Object_1406BAD40_2;
struct Object_140A8D820_1;
struct Object_140ADBD30;
struct Object_14158E890_2;
struct ROOM;
struct Room;
struct UNIT;
struct Object_1404078F0;
struct Object_1404078F0_1;
struct Object_1404078F0_2;
struct Object_1404078F0_3;
struct Object_1404078F0_4;
struct Object_1404078F0_5;
struct Object_1404078F0_6;
struct Object_1404078F0_7;
struct Object_1404078F0_7;
struct Object_1404078F0_9;
struct Object_1404078F0_10;
struct Object_1404078F0_11;
struct Object_1404078F0_12;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Entry32_4_4_4_4_8p
{
    int n00;
    int n08;
    int n0C;
    int n10;
    void* p18;
};
struct Object_1404078F0
{
    char _unk0x00[0x118];
    int n118;                           // 0x118
    char _unk0x11C[0x4];
};
struct Object_1404078F0_1
{
    char _unk0x00[0x38];
    unsigned short n38;                 // 0x38
};
struct Object_1404078F0_2
{
    long long _unk0x00[7];
};
struct Object_1404078F0_3
{
    long long _unk0x00[36];
};
struct Object_1404078F0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    const char* p10;                    // 0x10
    int n18;                            // 0x18
};
struct Object_1404078F0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x30];
};
struct Object_1404078F0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1404078F0_7
{
    float r, g, b, a;
};
struct Object_1404078F0_9
{
    long long _unk0x00[8];
};
struct Object_1404078F0_10
{
    void* _unk0x00[17];
};
struct Object_1404078F0_11
{
    long long _unk0x00[36];
};
struct Object_1404078F0_12 : Object_1404078F0_10
{
    char _more[8];
};

struct Class_1403FEA90
{
    void* operator+=(void*);   // 0x00000001403FEA90
    void* _unk0x00[1];
};
struct Array_14040E250
{
    ~Array_14040E250();   // 0x000000014040E250
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
extern char g_0000000149D3AD30[];   // 0x0000000149D3AD30
extern char g_0000000149D3AEB0[];   // 0x0000000149D3AEB0
extern int g_0000000149D3AFC8;   // 0x0000000149D3AFC8
extern char g_0000000149D3B030[256];   // 0x0000000149D3B030
extern unsigned char g_0000000149E956E0;   // 0x0000000149E956E0
bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_1404078F0_10, Object_1404078F0_10);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1404078F0_12 Str_14035B680(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036AEC0();   // 0x000000014036AEC0
int sub_000000014036B170();   // 0x000000014036B170
bool sub_000000014036B3A0();   // 0x000000014036B3A0
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool empty(void*);   // 0x00000001403975D0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014039EFD0(UNIT*);   // 0x000000014039EFD0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* Static_1403FBB10(void*);   // 0x00000001403FBB10
void* sub_0000000140406AD0(void*);   // 0x0000000140406AD0
void* sub_0000000140406C30(char*, int);   // 0x0000000140406C30
unsigned char sub_0000000140407660(void*);   // 0x0000000140407660
int sub_0000000140407690(UNIT*, int, int);   // 0x0000000140407690
void* sub_000000014040CB80(Object_14040CB80*, void*);   // 0x000000014040CB80
int sub_000000014040D140(char(&)[0x800], char const*, ...);   // 0x000000014040D140
void* sub_000000014040D1E0(void*, void*);   // 0x000000014040D1E0
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_000000014040D2D0(void*, void*);   // 0x000000014040D2D0
void sub_000000014040E350(void*);   // 0x000000014040E350
void* sub_000000014040E430(void*, void*);   // 0x000000014040E430
void* sub_000000014040E490(Object_14040E490*, Object_14040E490_1*);   // 0x000000014040E490
int sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the caller takes 4 bytes
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
int sub_0000000140610AD0(void*);   // 0x0000000140610AD0
int sub_0000000140610B50(void*);   // 0x0000000140610B50
void* sub_00000001406921E0(void*, unsigned char, void*, unsigned int, int, void*);   // 0x00000001406921E0
bool sub_00000001406924B0(void*, void*);   // 0x00000001406924B0
bool sub_00000001406925F0(UNIT*, unsigned char*, void*);   // 0x00000001406925F0
void* sub_00000001406BAD40(Object_1406BAD40*, void*, Object_1404078F0_7, int, void*, void*, Object_1406BAD40_2*, unsigned char);   // 0x00000001406BAD40
// iblis: differs a struct is passed by value
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(UNIT*, int, unsigned short);   // 0x0000000140912590
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_GetDefense(void*);   // 0x00000001409FCBF0
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void* sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs the caller takes 8 bytes
bool sub_0000000140A80E70(void*, unsigned char);   // 0x0000000140A80E70
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, Object_140A8D820_1*, int);   // 0x0000000140A8D820
int sub_0000000140ADBBB0(UNIT*);   // 0x0000000140ADBBB0
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
unsigned char sub_0000000140ADBE10(void*, void*);   // 0x0000000140ADBE10
unsigned char sub_0000000140ADC090(UNIT*);   // 0x0000000140ADC090
void* DEBUG_GetUnitFromTypeAndGUID(int, int);   // 0x0000000140BC4CB0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
bool GetRenderingToHD();   // 0x000000014158F0B0
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
Object_1404078F0_7 sub_00000001416D5F80(int, int);   // 0x00000001416D5F80
// iblis: differs it hands back a struct

// 0x00000001404078F0
void sub_00000001404078F0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    int nLocal1 = sub_00000001416D0C20(1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    short nLocal3 = (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 403);
    Object_1404078F0_1* pLocal4 = (Object_1404078F0_1*)sub_00000001403A85A0(nLocal2, nLocal3);
    void* pLocal5 = sub_000000014039EFD0((UNIT*)pArg1);
    g_0000000149D3B030[0] = 0;
    void* pLocal6 = StrGetStringByKey(Object_140384160((void*)"space"));
    void* pLocal7 = StrGetStringByKey(Object_140384160((void*)"TargetHealthBarTextSeparator"));
    char aLocal8[2048];
    sub_000000014040D2D0(aLocal8, pLocal6);
    sub_000000014040D240(aLocal8, pLocal6);
    unsigned char nLocal9 = 0;
    if (UnitGetMode((UNIT const*)pArg1) == 12)
    {
        if (DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg1)))
        {
            return;
        }
        nLocal9 = 1;
        void* pLocal10 = sub_00000001404D02D0(pLocal5);
        void* pLocal11 = StrGetStringByKey(Object_140384160((void*)"MonsterCorpseNameFormat"));
        char aLocal12[2048];
        sub_000000014040D140(*(char(*)[0x800])aLocal12, (char const*)pLocal11, pLocal10);
        sub_000000014040D240(aLocal8, aLocal12);
    }
    else
    {
        if (sub_0000000140ADC090((UNIT*)pArg1))
        {
            sub_000000014040D240(aLocal8, pLocal6);
            sub_000000014040D240(aLocal8, StrGetStringByKey(Object_140384160((void*)"DesecratedIcon")));
            sub_000000014040D240(aLocal8, pLocal6);
            sub_000000014040D240(aLocal8, sub_00000001404D02D0(pLocal5));
            sub_000000014040D240(aLocal8, pLocal6);
            sub_000000014040D240(aLocal8, StrGetStringByKey(Object_140384160((void*)"DesecratedIcon")));
            sub_000000014040D240(aLocal8, pLocal6);
        }
        else
        {
            sub_000000014040D240(aLocal8, sub_00000001404D02D0(pLocal5));
        }
    }
    sub_000000014040D240(aLocal8, pLocal6);
    sub_000000014040D240(aLocal8, pLocal6);
    int nLocal13 = 0;
    if (sub_0000000140610B50(pArg1))
    {
        nLocal13 = 4;
    }
    if (sub_0000000140610AD0(pArg1))
    {
        nLocal13 = 3;
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg1, 512))
    {
        nLocal13 = 29;
    }
    if (nLocal9)
    {
        nLocal13 = 1;
    }
    if (sub_0000000140ADBE10(0, pArg1))
    {
        nLocal13 = 4;
    }
    if (!nLocal9)
    {
        void* pLocal14 = 0;
        if (sub_0000000140ADBBB0((UNIT*)pArg1))
        {
            pLocal14 = (void*)"DemonID";
        }
        else
        {
            if (sub_0000000140ADBC60((UNIT*)pArg1))
            {
                pLocal14 = (void*)"UndeadDescriptX";
            }
        }
        unsigned char nLocal15 = 1;
        if (sub_0000000140407660(pArg1))
        {
            unsigned char nLocal16 = 0;
            if (sub_0000000140A80E70(pArg1, 0))
            {
                if (sub_00000001406925F0((UNIT*)pArg1, (unsigned char*)g_0000000149D3B030, pLocal14))
                {
                    nLocal15 = 0;
                }
            }
            else
            {
                if (MonsterUniqueTestFlag((UNIT*)pArg1, 16) && sub_00000001406924B0(g_0000000149D3B030, pLocal14))
                {
                    nLocal15 = 0;
                }
            }
        }
        if (nLocal15)
        {
            Object_1404078F0 tLocal17;
            Static_1403FBB10(&tLocal17);
            __stosb((unsigned char*)(&tLocal17.n118), 0, 8);
            if (!bcIsStrNullOrEmpty((char*)pLocal14))
            {
                ((Class_1403FEA90*)(&tLocal17))->operator+=(sub_00000001404D02D0(StrGetStringByKey(Object_140384160(pLocal14))));
                ((Class_1403FEA90*)(&tLocal17))->operator+=(pLocal6);
            }
            if (pLocal4->n38 != 0x1506)
            {
                if (!empty(&tLocal17) && GetRenderingToHD())
                {
                    Object_1404078F0_2 tLocal18;
                    sub_0000000140406AD0(&tLocal18);
                    void* pLocal19 = &tLocal18;
                    sub_000000014038C1A0(&tLocal17, (Object_14038C1A0*)pLocal19);
                    char aLocal20[1024];
                    sub_000000014040D2A0(aLocal20, sub_0000000140F44550(pLocal4->n38));
                    sub_0000000140406C30((char*)aLocal20, 0);
                    ((Class_1403FEA90*)(&tLocal17))->operator+=(aLocal20);
                    ((Array_14040E250*)(&tLocal18))->Array_14040E250::~Array_14040E250();
                }
                else
                {
                    ((Class_1403FEA90*)(&tLocal17))->operator+=(sub_0000000140F44550(pLocal4->n38));
                }
            }
            tLocal17.n118 = nLocal13;
            sub_000000014040E490((Object_14040E490*)g_0000000149D3AD30, (Object_14040E490_1*)(&tLocal17));
            if (sub_0000000140ADC090((UNIT*)pArg1) && !sub_0000000140A80E70(pArg1, 1) && !sub_0000000140ADBD30(0, (UNIT*)pArg1))
            {
                void* pLocal21 = sub_0000000140A80730(pArg1);
                if (pLocal21)
                {
                    Object_1404078F0_3 tLocal22;
                    sub_000000014038C1A0(g_0000000149D3AD30, (Object_14038C1A0*)sub_00000001406921E0(&tLocal22, nLocal2, pLocal21, 9, 29, c_str(g_0000000149D3AD30)));
                    ((Inner_141321170*)(&tLocal22))->Inner_141321170::~Inner_141321170();
                }
            }
            sub_000000014040E350(&tLocal17);
        }
        if (nLocal3 < 704 || nLocal3 > 709)
        {
            Object_1404078F0_4 aLocal23[] =
            {
                {36, 192, 366, sub_0000000140336790() ? "PhysicalImmunityIcon" : "strScaryMonDesc5", 4},
                {37, 193, 358, sub_0000000140336790() ? "MagicImmunityIcon" : "strScaryMonDesc6", 8},
                {39, 189, 333, sub_0000000140336790() ? "FireImmunityIcon" : "strScaryMonDesc1", 1},
                {41, 190, 334, sub_0000000140336790() ? "LightningImmunityIcon" : "strScaryMonDesc3", 9},
                {43, 187, 335, sub_0000000140336790() ? "ColdImmunityIcon" : "strScaryMonDesc2", 3},
                {45, 191, 336, sub_0000000140336790() ? "PoisonImmunityIcon" : "strScaryMonDesc4", 2},
            };
            char aLocal31[512] = "";
            int nLocal25 = 0;
            for (; (unsigned long long)(long long)nLocal25 < 6; ++nLocal25)
            {
                int nLocal26 = StatsGetCurrentStat((UNIT*)pArg1, aLocal23[nLocal25].n00, 0);
                if (nLocal26 >= 100)
                {
                    if (sub_000000014036B3A0())
                    {
                        if (aLocal23[nLocal25].n08 != -1)
                        {
                            int nLocal27 = aLocal23[nLocal25].n08;
                            void* pLocal28 = sub_000000014039CEC0(sub_0000000140367E00());
                            nLocal26 -= StatsGetCurrentStat((UNIT*)pLocal28, nLocal27, 0);
                        }
                    }
                    else
                    {
                        int nLocal29 = aLocal23[nLocal25].n04;
                        void* pLocal30 = sub_000000014039CEC0(sub_0000000140367E00());
                        nLocal26 -= StatsGetCurrentStat((UNIT*)pLocal30, nLocal29, 0);
                    }
                }
                if (nLocal26 >= 100)
                {
                    if ((char)aLocal31[0])
                    {
                        if (GetRenderingToHD())
                        {
                            char aLocal32[1024];
                            sub_000000014040D2A0(aLocal32, pLocal7);
                            sub_0000000140406C30((char*)aLocal32, 5);
                            sub_000000014040D1E0(aLocal31, aLocal32);
                        }
                        else
                        {
                            sub_000000014040D1E0(aLocal31, StrGetStringByKey(Object_140384160((void*)"KeyComma")));
                            sub_000000014040D1E0(aLocal31, pLocal6);
                        }
                    }
                    char aLocal33[1024];
                    sub_000000014040D2A0(aLocal33, StrGetStringByKey(Object_140384160((void*)aLocal23[nLocal25].p10)));
                    sub_0000000140406C30((char*)aLocal33, aLocal23[nLocal25].n18);
                    sub_000000014040D1E0(aLocal31, aLocal33);
                }
            }
            sub_000000014040E430(g_0000000149D3AEB0, aLocal31);
            g_0000000149D3AFC8 = 4;
        }
    }
    if (g_0000000149E956E0)
    {
        int nLocal34 = 500;
        int nLocal35 = sub_000000014036AEC0();
        void* pLocal36 = DEBUG_GetUnitFromTypeAndGUID(1, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 649));
        if (!pLocal36)
        {
            return;
        }
        int nLocal37 = StatsGetCurrentStat((UNIT*)pLocal36, 12, 0);
        Object_1404078F0_5 tLocal38 = {};
        DATATBLS_CalculateMonsterStatsByLevel(nLocal2, nLocal3, sub_000000014036B170(), nLocal35, nLocal37, 1, (Object_140A8D820_1*)(&tLocal38), 0);
        int nLocal39 = StatsGetCurrentStat((UNIT*)pLocal36, 19, 0);
        nLocal39 += StatsGetCurrentStat((UNIT*)pLocal36, 2, 0) * 5;
        nLocal39 += sub_000000014040F460(nLocal39, sub_0000000140912590((UNIT*)pLocal36, 119, 0), 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 661);
        sub_00000001416D4C10(nLocal34, 20, (void*)"ID: %u", nLocal3);
        sub_00000001416D4C10(nLocal34, 30, (void*)"Level: %d", nLocal37);
        int nLocal40 = StatsGetCurrentStat((UNIT*)pLocal36, 7, 0) >> 8;
        int nLocal41 = StatsGetCurrentStat((UNIT*)pLocal36, 6, 0) >> 8;
        sub_00000001416D4C10(nLocal34, 40, (void*)"Life (Current): %d / %d", nLocal41, nLocal40);
        sub_00000001416D4C10(nLocal34, 50, (void*)"Life Base (Min to Max): %d to %d", tLocal38.n00, tLocal38.n04);
        sub_00000001416D4C10(nLocal34, 60, (void*)"Attack Rating: %d", nLocal39);
        sub_00000001416D4C10(nLocal34, 70, (void*)"Defense: %d", UNITS_GetDefense(pLocal36));
        sub_00000001416D4C10(nLocal34, 80, (void*)"Fire Resist: %d%%", StatsGetCurrentStat((UNIT*)pLocal36, 39, 0));
        sub_00000001416D4C10(nLocal34, 90, (void*)"Cold Resist: %d%%", StatsGetCurrentStat((UNIT*)pLocal36, 43, 0));
        sub_00000001416D4C10(nLocal34, 100, (void*)"Lightning Resist: %d%%", StatsGetCurrentStat((UNIT*)pLocal36, 41, 0));
        sub_00000001416D4C10(nLocal34, 110, (void*)"Poison Resist: %d%%", StatsGetCurrentStat((UNIT*)pLocal36, 45, 0));
        sub_00000001416D4C10(nLocal34, 120, (void*)"Damage Resist: %d%%", StatsGetCurrentStat((UNIT*)pLocal36, 36, 0));
        sub_00000001416D4C10(nLocal34, 130, (void*)"Magic Resist: %d%%", StatsGetCurrentStat((UNIT*)pLocal36, 37, 0));
    }
    if (!nArg3)
    {
        Object_1404078F0_6 tLocal42;
        tLocal42.n00 = -1;
        tLocal42.n04 = -1;
        pArg2 = (void*)(*(long long*)((char*)&tLocal42 + 0));
    }
    unsigned char nLocal43 = sub_0000000140610B50(pArg1) ? true : false;
    Object_1404078F0_7 tLocal44 = sub_00000001416D5F80(nLocal13, 5);
    void* pLocal45 = c_str(g_0000000149D3AEB0);
    void* pLocal46;
    if (g_0000000149D3B030[0])
    {
        pLocal46 = g_0000000149D3B030;
    }
    else
    {
        pLocal46 = c_str(g_0000000149D3AD30);
    }
    int nLocal47 = sub_0000000140407690((UNIT*)pArg1, 100, 1);
    Object_1404078F0_9 tLocal48;
    sub_00000001406BAD40((Object_1406BAD40*)(&tLocal48), aLocal8, tLocal44, nLocal47, pLocal46, pLocal45, (Object_1406BAD40_2*)(&pArg2), nLocal43);
    Object_1404078F0_11 tLocal50;
    void* pLocal49 = sub_0000000140355A80((Object_140355A80*)(&tLocal50), (const Object_1404078F0_10&)Str_14035B680((void*)"MonsterHealth", (void*)13), (const Object_1404078F0_10&)Str_14035B680((void*)"SetInfo", (void*)7));
    UISystem::Broadcast((Object_14158E890_2*)sub_000000014040CB80((Object_14040CB80*)pLocal49, &tLocal48));
    sub_0000000140356B90((Object_140356B90*)(&tLocal50));
    sub_00000001416D0C20(nLocal1);
}
