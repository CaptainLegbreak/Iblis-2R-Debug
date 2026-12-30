// Source/D2Common/Levels/DesecratedZones.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 87 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/SharedPointers.h"
#include <new>
#include <intrin.h>
#include <cstdarg>
#include "bc/assert.h"
#include "D2R/DesecratedZones.h"
#include "blz/string.h"
#include "intrin.h"
#include "D2Common/LevelsPrivate.h"
#include "D2Common/Types.h"


struct Array_140A20900;
struct Array_140A21260;
struct Buffer;
struct Class_140387C60;
struct Class_140A243D0;
struct Object_1403853E0;
struct Element_140A20900;
struct Element_140A21260;
struct Entry_14027E660;
struct FJSONUtils;
struct IAllocator_415AEB00;
struct Item_14088DDD0;
struct D2ZoneLevelStrc;
struct JsonValue;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_1403852F0;
struct Object_1403852F0_1;
struct Object_1403DC950;
struct D2DesecrateConfigStrc;
struct Object_140A0CFA0;
struct D2ZoneGroupStrc;
struct Object_140A0CFA0_5;
struct Object_140A0CFA0_6;
struct Object_140A0CFA0_7;
struct D2GameDifficultyStrc;
struct D2WeightedUniqueModStrc;
struct D2DesecrateWarningStrc;
struct Object_140A0E290_3;
struct Object_140A0E510;
struct Object_140A0E510_1;
struct D2DesecrateScheduleStrc;
struct Object_140A0E740_11;
struct Object_140A0E740_2;
struct Object_140A0E740_5;
struct Object_140A1FBE0;
struct Object_140A0E740_9;
struct Object_140A0EFD0;
struct Object_140A0F100;
struct Object_140A0EFD0_2;
struct Object_140A0F660;
struct Object_140A115A0;
struct Object_140A11750;
struct Object_140A11890;
struct Object_140A11890_1;
struct Object_140A11A80;
struct Object_140A11B60;
struct Object_140A11B60_2;
struct D2UniqueModBoostStrc;
struct Object_140A17310;
struct Object_140A173F0;
struct Object_140A175B0;
struct Object_140A17690;
struct Object_140A18BF0;
struct Object_140A1A010;
struct Object_140A1A010_1;
struct Object_140A1A970;
struct Object_14093F4F0;
struct Object_140A1BFF0;
struct D2DesecrateDifficultyStrc;
struct Object_140A1C7B0_1;
struct Object_140A1C7B0_4;
struct Object_140A1C7B0_5;
struct Object_140A1C7B0_6;
struct Object_140A1CCA0_2;
struct Object_140A1CDE0;
struct Object_140A1CDE0_1;
struct Object_140A1CDE0_2;
struct Object_140A1CED0;
struct Object_140A1CF50_2;
struct Object_1404819E0;
struct Object_140A1D0A0_10;
struct Object_140A1D0A0_11;
struct Object_140A1D0A0_2;
struct Object_140A1D0A0_4;
struct Object_140A1D0A0_5;
struct Object_140A1D0A0_6;
struct D2ZoneDifficultiesStrc;
struct D2HeraldTierStrc;
struct Object_140A1D4A0_2;
struct Object_140A1DF90;
struct Object_140A1DF90_10;
struct Object_140A1DF90_11;
struct Object_140A1DF90_1;
struct Object_140A1DF90_2;
struct Object_140A1DF90_3;
struct Object_140A1DF90_4;
struct Object_140A1DF90_6;
struct Object_140A1DF90_8;
struct D2HeraldMinionStrc;
struct Object_140A1E5F0_1;
struct Object_140A1EC10;
struct Object_140A1EC10_2;
struct Object_140A1EC10_6;
struct Object_140A1EC10_7;
struct Object_140A1EC10_8;
struct Object_140A1F410;
struct Object_140A1F580;
struct Object_140A1F580_2;
struct Object_140A1F8D0_1;
struct Object_140A1F8D0_2;
struct Object_140A1F8D0_3;
struct Object_140A1FA70;
struct Object_140A1FA70_1;
struct Object_140A1FAC0;
struct Object_140A1FF70;
struct Object_140A20100;
struct Reported;
struct Stream_140A18E40;
struct Temp;
struct sub_0000000140A1AEC0_Value;
struct sub_0000000149E918A0_Static_in0F100;

enum { GAME_DIFFICULTY_NORMAL = 0, GAME_DIFFICULTY_HELL = 2 };
enum class Byte : unsigned char {};
typedef char* va_list_140279340;

typedef int (*Fn_140A11900)(void*, void*);
typedef float (*Fn_140A11970)(void*, void*);
struct Array_140A20900
{
    Element_140A20900* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Array_140A21260
{
    Element_140A21260* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Class_140387C60
{
    void* operator=(void*);   // 0x0000000140387C60
    void* _unk0x00[1];
};
struct Class_140A243D0
{
    Object_140A1DF90_3 sub_0000000140A243D0();   // 0x0000000140A243D0
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct Object_140A11B60_2
{
    char _unk0x00[0x10];
};
struct Object_140A11B60
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140A0F100
{
    void* _unk0x00[2];
};
struct Object_140A1CCA0_2
{
    void* p00;                              // 0x00
    D2ZoneGroupStrc* p08;                   // 0x08
};
struct Object_140A0F660
{
    void* _unk0x00[5];
};
struct Object_140A17690
{
    void* _unk0x00[3];
};
struct Object_140A17310
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7F];
    unsigned char n84;                      // 0x84
};
struct Element_140A20900
{
    char aData[0x6F8];
};
struct Element_140A21260
{
    char aData[0x3E8];
};
struct JsonValue
{
    bool HasMember(char const*);   // 0x0000000140A20170
};
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[39];
};
struct Object_140A0CFA0
{
    int n00;                            // 0x00
};
struct Object_140A0CFA0_5
{
    void* p00;                          // 0x00
};
struct Object_140A0CFA0_6
{
    void* p00;                          // 0x00
};
struct Object_140A0CFA0_7
{
    void* _unk0x00[2];
};
struct Object_140A0E290_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140A0E510
{
    char _unk0x00[0x60];
};
struct Object_140A0E510_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x1F];
};
struct Object_140A0E740_11
{
    void* _unk0x00[5];
};
struct Object_140A0E740_2
{
    void* p00;                          // 0x00
};
struct Object_140A0E740_5
{
    void* p00;                          // 0x00
};
struct Object_140A0E740_9
{
    void* _unk0x00[5];
};
struct Object_140A0EFD0
{
    long long _unk0x00[12];
};
struct Object_140A0EFD0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140A115A0
{
    unsigned char n00;                      // 0x00
};
struct Object_140A11750
{
    long long n00;                      // 0x00
};
struct Object_140A11890
{
    void* _unk0x00[2];
};
struct Object_140A11890_1
{
    void* _unk0x00[2];
};
struct Object_140A11A80
{
    void* _unk0x00[2];
};
struct Object_140A173F0
{
    char _unk0x00[0x298];
    unsigned char n298;                 // 0x298
};
struct Object_140A175B0
{
    char _unk0x00[0x20];
    unsigned char n20;                     // 0x20
};
struct Object_140A1A970
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};
struct Object_140A1BFF0
{
    char _unk0x00[0x18];
};
struct Object_140A1C7B0_1
{
    D2DesecrateConfigStrc* p00;         // 0x00
};
struct Object_140A1C7B0_4
{
    void* p00;                          // 0x00
};
struct Object_140A1C7B0_5
{
    void* p00;                          // 0x00
};
struct Object_140A1C7B0_6
{
    void* _unk0x00[2];
};
struct Object_140A1CDE0
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140A1CDE0_1
{
    Object_140A1CDE0* p00;                  // 0x00
    Object_140A1CDE0_2** p08;               // 0x08
};
struct Object_140A1CDE0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140A1CED0
{
    D2GameDifficultyStrc* p00;          // 0x00
};
struct Object_140A1CF50_2
{
    void* p00;                          // 0x00
    D2DesecrateConfigStrc* p08;         // 0x08
};
struct Object_140A1D0A0_10
{
    long long _unk0x00[3];
};
struct Object_140A1D0A0_11
{
    void* _unk0x00[3];
};
struct Object_140A1D0A0_2
{
    long long _unk0x00[18];
};
struct Object_140A1D0A0_4
{
    void* p00;                          // 0x00
    blz::vector<D2ZoneIdStrc>* p08;     // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140A1D0A0_5
{
    void* p00;                          // 0x00
};
struct Object_140A1D0A0_6
{
    Object_140A1D0A0_6() = default; Object_140A1D0A0_6(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_140A1D4A0_2
{
    void* _unk0x00[2];
};
struct Object_140A1DF90
{
    void* p00;                          // 0x00
};
struct Object_140A1DF90_1
{
    void* _unk0x00[3];
};
struct Object_140A1DF90_10
{
    unsigned int n00;                   // 0x00
};
struct Object_140A1DF90_11
{
    unsigned int n00;                   // 0x00
};
struct Object_140A1DF90_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    Object_140A1DF90_10* p10;           // 0x10
    Object_140A1DF90_11* p18;           // 0x18
    void* p20;                          // 0x20
};
struct Object_140A1DF90_3
{
    Object_140A1DF90_3() = default;
    Object_140A1DF90_3(int, int, int);
    void* _unk0x00[3];
};
struct Object_140A1DF90_4
{
    void* _unk0x00[3];
};
struct Object_140A1DF90_6
{
    void* _unk0x00[4];
};
struct Object_140A1DF90_8
{
    void* _unk0x00[3];
};
struct Object_140A1E5F0_1
{
    D2DesecratedZoneStrc* p00;              // 0x00
    D2ZoneDifficultiesStrc* p08;                // 0x08
    void* p10;                              // 0x10
};
struct Object_140A1EC10
{
    blz::vector<D2DesecrateConfigStrc>* p00;// 0x00
    void* p08;                          // 0x08
};
struct Object_140A1EC10_2
{
    void* p00;                          // 0x00
};
struct Object_140A1EC10_6
{
    Object_140A1EC10_6() = default; Object_140A1EC10_6(int);
    void* _unk0x00[4];
};
struct Object_140A1EC10_7
{
    Object_140A1EC10_7() = default;
    Object_140A1EC10_7(int, int, int);
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140A1EC10_8
{
    Object_140A1EC10_8() = default;
    Object_140A1EC10_8(int, int, int);
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140A1F410
{
    D2DesecrateConfigStrc* p00;         // 0x00
};
struct Object_140A1F580
{
    void* p00;                              // 0x00
    D2DesecrateConfigStrc* p08;             // 0x08
    void* p10;                              // 0x10
};
struct Object_140A1F580_2
{
    void* _unk0x00[2];
};
struct Object_140A1F8D0_1
{
    void* p00;                          // 0x00
};
struct Object_140A1F8D0_2
{
    void* _unk0x00[2];
};
struct Object_140A1F8D0_3
{
    void* p00;                          // 0x00
};
struct Object_140A1FA70
{
    int n00;                            // 0x00
};
struct Object_140A1FA70_1
{
    int n00;                            // 0x00
};
struct Object_140A1FAC0
{
    D2DesecrateDifficultyStrc* p00;     // 0x00
};
struct Object_140A1FF70
{
    void* p00;                          // 0x00
};
struct Object_140A20100
{
    void* p00;                          // 0x00
    char _unk0x08[0x6];
    unsigned short n0E;                 // 0x0E
};
struct Reported
{
    char n00[4];                            // 0x00
    char n04;                               // 0x04
};
struct Stream_140A18E40
{
    Stream_140A18E40(int, int);   // 0x0000000140A18E40
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Temp { void* p; };   // eight bytes passed as an object
struct sub_0000000140A1AEC0_Value
{
    int nA;
    int nB;
    int nC;
};
struct sub_0000000149E918A0_Static
{
    ~sub_0000000149E918A0_Static();   // 0x0000000140A1B040
    void* _unk0x00[1];
};
struct sub_0000000149E918A0_Static_in0F100
{
    sub_0000000149E918A0_Static_in0F100(void*);   // 0x0000000140A19900
    ~sub_0000000149E918A0_Static_in0F100();   // 0x0000000140A1B040
    void* _unk0x00[2];
};

blz::string sub_0000000140A1FFF0(void* pArg1, const char* szMember);   // 0x0000000140A1FFF0
// iblis: differs it hands the text back by value
extern const D2NoValue g_0000000145CD68A6;   // 0x0000000145CD68A6
// iblis: differs its own type
extern char g_0000000149E91848[];   // 0x0000000149E91848
extern D2DesecrateConfigStrc* g_0000000149E918B8;   // 0x0000000149E918B8
// iblis: differs one merged record; the single source has its own placeholder of it
extern char g_000000014999DB78[];   // 0x000000014999DB78


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
int sub_0000000140A11900(JsonValue* pArg1, void* pArg2, Fn_140A11900 pArg3, int nArg4, unsigned char* pArg5);   // 0x0000000140A11900
float sub_0000000140A11970(JsonValue* pArg1, void* pArg2, Fn_140A11970 pArg3, float fArg4, unsigned char* pArg5);   // 0x0000000140A11970

static void sub_0000000140A0E4D0(void* pA, const char* szFormat, ...);
static int sub_0000000140A0E510(void* pArg1);
static int sub_0000000140A0E5D0(const D2DesecrateConfigStrc* pConfig);
static int sub_0000000140A0E5F0(const D2DesecrateConfigStrc* pConfig);
static int sub_0000000140A0E610(const D2DesecrateConfigStrc* pConfig);
static int sub_0000000140A0E650(const D2DesecrateConfigStrc* pConfig, long long nNow);
static long long sub_0000000140A0E6C0(const D2DesecrateConfigStrc* pConfig, int desecrateNum);
static long long sub_0000000140A0EF10(const D2DesecrateConfigStrc* pConfig, int desecrateNum);
static int sub_0000000140A0EF60(const D2DesecrateConfigStrc* pConfig, int desecrateNum);
static void sDesecrateInitOffline();
static void* sub_0000000140A0F100(long long nArg1, unsigned char* pArg2);
static void* sub_0000000140A0F390(long long nArg1);
static void* sDesecrateGetCurrentZoneBreakStartTime(Object_1403853E0* pArg1, const D2DesecrateConfigStrc* pArg2, long long nArg3);
static bool sub_0000000140A0F5C0(const D2DesecrateConfigStrc* pConfig, long long nNow);
static void* sub_0000000140A0F660(blz::vector<D2DesecratedZoneStrc>& tZones, blz::vector<D2DesecratedZoneStrc>& tDeprioritized, void* pArg3, void* pArg4, int nArg5, int nArg6);
static void* sub_0000000140A0F790(Object_1403853E0* pArg1, const D2DesecrateConfigStrc* pArg2, long long nArg3);
static void* sGetDefaults(unsigned char nArg1, int nArg2);
static bool sub_0000000140A11550(int** pArg1, int* pArg2);
static bool sub_0000000140A115A0(Object_140A115A0** pArg1, void* pArg2);
static bool sub_0000000140A11630(void** pArg1, D2DesecratedZoneStrc* pArg2);
static bool sub_0000000140A11750(Object_140A11750* pArg1, D2DesecrateConfigStrc* pArg2);
static void sub_0000000140A11890(void* pArg1, void* pArg2, unsigned char nArg3);
static void sub_0000000140A11B60(void* pArg1, void* pArg2, void* pArg3);
void sub_0000000140A11CE0(void* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140A17310(Object_140A17310* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140A173F0(Object_140A173F0* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140A174D0(D2DesecratedZoneStrc* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140A175B0(Object_140A175B0* pArg1, void* pArg2, int nArg3);
static void* sub_0000000140A17690(Object_140A17690* pArg1, Object_140A17690* pArg2, void* pArg3, void* pArg4);
static void* sub_0000000140A17C10(D2DesecratedZoneStrc* pArg1, D2DesecratedZoneStrc* pArg2, void* pArg3);
static void* sub_0000000140A17EE0(double* pArg1, double* pArg2);
static void* sub_0000000140A1C7B0(Object_140A1C7B0_1* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140A1CCA0(Object_140A1CCA0_2* pArg1, void* pArg2);
void sub_0000000140A1CDE0(Object_140A1CDE0_1* pArg1, ...);
void sub_0000000140A1CE50(double* pArg1, double* pArg2);
void sub_0000000140A1CED0(Object_140A1CED0* pArg1, void* pArg2);
void sub_0000000140A1CF50(Object_140A1CF50_2* pArg1, void* pArg2);
static unsigned char sub_0000000140A1D0A0(Object_140A1D0A0_4* pArg1, D2DesecratedZoneStrc* pArg2, void* pArg3);
void sub_0000000140A1D4A0(D2DesecrateDifficultyStrc** pArg1, void* pArg2);
static void sub_0000000140A1D710(void** pArg1, void* pArg2, void** pArg3);
void sub_0000000140A1DAB0(D2HeraldTierStrc** pArg1, void* pArg2);
static void sub_0000000140A1DE00(void* pArg1, void* pArg2, ...);
static bool sub_0000000140A1DF90(Object_140A1DF90_2* pArg1, D2DesecratedZoneStrc* pArg2);
void sub_0000000140A1E470(D2HeraldTierStrc** pArg1, void* pArg2);
void sub_0000000140A1E5F0(Object_140A1E5F0_1* pArg1, void* pArg2);
void DesecrateReadConfig(Object_140A1EC10* pArg1, void* pArg2);
static void sub_0000000140A1F2F0(void** pArg1, void* pArg2, D2ZoneDifficultiesStrc* pArg3);
void sub_0000000140A1F410(Object_140A1F410* pArg1, void* pArg2);
void sub_0000000140A1F580(Object_140A1F580* pArg1, void* pArg2);
void sub_0000000140A1F740(double* pArg1, double* pArg2);
void* sub_0000000140A1F8D0(Object_140A1F8D0_3* pArg1, D2GameDifficultyStrc* pArg2, void* pArg3, void* pArg4);
bool sub_0000000140A1FA70(void* pArg1, Object_140A1FA70* pArg2, Object_140A1FA70_1* pArg3);
void sub_0000000140A1FAC0(Object_140A1FAC0* pArg1, void* pArg2);

extern "C" void __cdecl __va_start(va_list_140279340*, ...);

// 0x0000000140A0CEC0
void* DesecrateGetCurrentScheduledZone(void* pArg1)
{
    void* pLocal1 = sub_0000000140390C30();
    const D2DesecrateConfigStrc* pLocal2 = (D2DesecrateConfigStrc*)sub_0000000140A0F100((long long)pLocal1, (unsigned char*)pArg1);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetCurrentScheduledZone - No config found.");
        return 0;
    }
    int nLocal3 = sub_0000000140A0E650(pLocal2, (long long)pLocal1);
    if (nLocal3 < 0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetCurrentScheduledZone - Negative desecrateNum %d.", nLocal3);
        return 0;
    }
    if (sub_0000000140A0F5C0(pLocal2, (long long)pLocal1))
    {
        return 0;
    }
    unsigned int nLocal4 = sub_0000000140A0EF60(pLocal2, nLocal3);
    return (void*)&pLocal2->zones[nLocal4];
}

// 0x0000000140A0CFA0
void* DesecrateGetManualZoneForZoneGroup(int nArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000140390C30();
    D2DesecrateConfigStrc* pLocal2 = (D2DesecrateConfigStrc*)sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetManualZoneForZoneGroup - No config found.");
        return 0;
    }
    int nLocal4;
    int nLocal3 = ((Object_140A0CFA0*)sub_0000000140A18380(&nLocal4, &nArg1))->n00;
    int nLocal5 = nLocal3;
    void* pLocal6 = pLocal2->manualZones.end();
    void* pLocal7 = pLocal2->manualZones.begin();
    D2ZoneGroupStrc* zoneGroup = (D2ZoneGroupStrc*)sub_0000000140A175B0((Object_140A175B0*)pLocal7, pLocal6, nLocal5);
    if (zoneGroup == pLocal2->manualZones.end())
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetManualZoneForZoneGroup - No zone group with id %d found.", nArg1);
        return 0;
    }
    if (zoneGroup->zones.size() <= 0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetManualZoneForZoneGroup - Zone group with id %d has no zones.", nArg1);
        return 0;
    }
    blz::vector<D2DesecratedZoneStrc> tLocal9(zoneGroup->zones);
    blz::embedded_vector<D2DesecratedZoneStrc, 40> tLocal10;
    sub_0000000140A0F660(tLocal9, tLocal10, pArg3, pArg4, pLocal2->manualDeprioritizeThreshold, pLocal2->manualRemovalThreshold);
    if (tLocal9.size() > 0)
    {
        unsigned int nLocal11 = sub_0000000140A20210(pArg2, (int)tLocal9.size());
        void* pLocal12 = &tLocal9.at(nLocal11);
        void* pLocal14;
        void* pLocal13 = ((Object_140A0CFA0_5*)sub_0000000140A18BC0(&pLocal14, pLocal12))->p00;
        void* pLocal15 = pLocal13;
        void* pLocal16 = zoneGroup->zones.end();
        void* pLocal17 = zoneGroup->zones.begin();
        void* pLocal18 = sub_0000000140A17540(pLocal17, pLocal16, pLocal15);
#line 613 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
        BC_ASSERT_TEXT(pLocal18 != zoneGroup->zones.end(), "zoneIter != zoneGroup->zones.end()");
        return pLocal18;
    }
    else
    {
        if (tLocal10.size() > 0)
        {
            unsigned int nLocal20 = sub_0000000140A20210(pArg2, (int)tLocal10.size());
            void* pLocal21 = &tLocal10.at(nLocal20);
            Object_140A0CFA0_7 tLocal23;
            void* pLocal22 = ((Object_140A0CFA0_6*)sub_0000000140A182C0(&tLocal23, pLocal21))->p00;
            void* pLocal24 = pLocal22;
            void* pLocal25 = zoneGroup->zones.end();
            void* pLocal26 = zoneGroup->zones.begin();
            void* pLocal27 = sub_0000000140A174D0((D2DesecratedZoneStrc*)pLocal26, pLocal25, pLocal24);
#line 621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
            BC_ASSERT_TEXT(pLocal27 != zoneGroup->zones.end(), "zoneIter != zoneGroup->zones.end()");
            return pLocal27;
        }
        else
        {
            sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetManualZoneForZoneGroup - No zones or deprioritized zones remaining for zone group %d.", nArg1);
            return 0;
        }
    }
}

// 0x0000000140A0D460
void* DesecrateGetNextZoneStartTime(void* pArg1)
{
    void* pLocal1 = sub_0000000140390C30();
    D2DesecrateConfigStrc* pLocal2 = (D2DesecrateConfigStrc*)sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetNextZoneStartTime - No config found.");
        D2DesecrateConfigStrc* pLocal3 = (D2DesecrateConfigStrc*)sub_0000000140A0F390((long long)pLocal1);
        if (!pLocal3)
        {
            sub_00000001403853E0((Object_1403853E0*)pArg1, *(unsigned char*)&g_0000000145CD68A6);
            return pArg1;
        }
        sub_0000000140385380((Object_140385380*)pArg1, (void**)(&pLocal3->startTime));
        return pArg1;
    }
    int nLocal4 = sub_0000000140A0E650(pLocal2, (long long)pLocal1);
    if (nLocal4 < 0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetNextZoneStartTime - Attempting to get the start time of desecrateNum %d. Resetting to 0.", nLocal4);
        nLocal4 = 0;
    }
    else
    {
        ++nLocal4;
    }
    long long pLocal5 = sub_0000000140A0E6C0(pLocal2, nLocal4);
    if (pLocal5 >= pLocal2->endTime)
    {
        sub_0000000140385380((Object_140385380*)pArg1, (void**)(&pLocal2->endTime));
        return pArg1;
    }
    sub_0000000140A19810(pArg1, &pLocal5);
    return pArg1;
}

// 0x0000000140A0D5A0
void* DesecrateGetUpcomingBreakStartTime(void* pArg1)
{
    void* pLocal1 = sub_0000000140390C30();
    D2DesecrateConfigStrc* pLocal2 = (D2DesecrateConfigStrc*)sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetUpcomingBreakStartTime - No config found.");
        sub_00000001403853E0((Object_1403853E0*)pArg1, *(unsigned char*)&g_0000000145CD68A6);
        return pArg1;
    }
    Object_1403853E0 tLocal3;
    sub_0000000140A0F790((Object_1403853E0*)(&tLocal3), pLocal2, (long long)pLocal1);
    pLocal2 = (D2DesecrateConfigStrc*)sub_0000000140A0F390(pLocal2->startTime);
    while (pLocal2 && !(unsigned char)sub_0000000140397E90((D2Record1412C6E60Strc*)(&tLocal3)))
    {
        Object_1403853E0 tLocal4;
        ((Class_140387C60*)(&tLocal3))->operator=(sub_0000000140A0F790((Object_1403853E0*)(&tLocal4), pLocal2, pLocal2->startTime));
        sub_0000000140386F50(&tLocal4);
        pLocal2 = (D2DesecrateConfigStrc*)sub_0000000140A0F390(pLocal2->startTime);
    }
    sub_00000001403852F0((Object_1403852F0*)pArg1, (Object_1403852F0_1*)(&tLocal3));
    sub_0000000140386F50(&tLocal3);
    return pArg1;
}

// 0x0000000140A0D6C0
int sub_0000000140A0D6C0(unsigned char nArg1, int nArg2)
{
    D2GameDifficultyStrc* pLocal1 = (D2GameDifficultyStrc*)sGetDefaults(nArg1, nArg2);
    if (!pLocal1)
        return 0;
    return (*(int*)&pLocal1->maxHeraldTokens);
}

// 0x0000000140A0D700
int sub_0000000140A0D700(unsigned char nArg1, int nArg2)
{
    D2GameDifficultyStrc* pLocal1 = (D2GameDifficultyStrc*)sGetDefaults(nArg1, nArg2);
    if (!pLocal1)
        return 0;
    return pLocal1->maxHeraldTiers;
}

// 0x0000000140A0D740
D2GameOptional sub_0000000140A0D740(unsigned char nArg2, int nArg3, void* pArg4)
{
    D2GameDifficultyStrc* pLocal1 = (D2GameDifficultyStrc*)sGetDefaults(nArg2, nArg3);
    if (!pLocal1)
    {
        return g_0000000145CD68A6;
    }
    auto& tPool = pLocal1->alwaysUniqueModPool;
    if (!tPool.size())
    {
        return 0;
    }
    blz::embedded_vector<D2WeightedUniqueModStrc, 6> tLocal4;
    tLocal4.reserve(tPool.size());
    int nLocal5 = 0;
    for (D2WeightedUniqueModStrc& tLocal9 : tPool)
    {
        if (tLocal9.uniqueMod < 0 || tLocal9.uniqueMod >= DataTablesGetNumMonUniqueMods(nArg2))
            continue;
        if (tLocal9.chance <= 0)
            continue;
        tLocal4.push_back(tLocal9);
        nLocal5 += tLocal9.chance;
    }
    int nLocal10 = sub_0000000140A20210(pArg4, nLocal5);
    for (D2WeightedUniqueModStrc& tLocal14 : tLocal4)
    {
        if (nLocal10 < tLocal14.chance)
        {
            return tLocal14.uniqueMod;
        }
        nLocal10 -= tLocal14.chance;
    }
    return g_0000000145CD68A6;
}

// 0x0000000140A0D9D0
void* sub_0000000140A0D9D0(D2ZoneLevelStrc* pArg1, unsigned char nArg2, int difficultyLevel)
{
    void* pLocal1 = sub_0000000140390C30();
    const D2DesecrateConfigStrc* cfg = (D2DesecrateConfigStrc*)((void*(*)(void*, void*))sub_0000000140A0F100)(pLocal1, nullptr);
#line 886 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    BC_ASSERT(cfg);
#line 887 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    BC_ASSERT(difficultyLevel >= GAME_DIFFICULTY_NORMAL && difficultyLevel <= GAME_DIFFICULTY_HELL);
    switch (Byte(nArg2))
    {
    case Byte(2):
        return (void*)&cfg->difficulties.at(pArg1->difficulties.expansion[difficultyLevel]);
    case Byte(3):
        return (void*)&cfg->difficulties.at(pArg1->difficulties.rotw[difficultyLevel]);
    }
#line 898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    BC_ASSERT_TEXT(0, "false", "Unknown difficulty! Using normal expansion difficulty", difficultyLevel);
    return (void*)&cfg->difficulties.at(pArg1->difficulties.expansion[0]);
}

// 0x0000000140A0DB40
bool sub_0000000140A0DB40(unsigned char nArg1, int nArg2, unsigned char nArg3)
{
    D2GameDifficultyStrc* pLocal1 = (D2GameDifficultyStrc*)sGetDefaults(nArg1, nArg2);
    if (!pLocal1)
        return false;
    return nArg3 && pLocal1->ladderEnabled || !nArg3 && pLocal1->nonLadderEnabled;
}

// 0x0000000140A0DBC0
bool sub_0000000140A0DBC0(int nArg1, void* pArg2, void* pArg3)
{
    if (nArg1 == 0)
        return false;
    void* pLocal1 = sub_0000000140390C30();
    D2DesecrateConfigStrc* pLocal2 = (D2DesecrateConfigStrc*)((void*(*)(void*, void*))sub_0000000140A0F100)(pLocal1, nullptr);
    if (!pLocal2)
        return false;
    int nLocal3;
    int nLocal4 = *(int*)sub_0000000140A18870(&nLocal3, &nArg1);
    int nLocal5 = nLocal4;
    void* pLocal6 = pLocal2->manualZones.end();
    void* pLocal7 = pLocal2->manualZones.begin();
    D2ZoneGroupStrc* pLocal8 = (D2ZoneGroupStrc*)sub_0000000140A17620(pLocal7, pLocal6, nLocal5);
    if ((void*)pLocal8 == (void*)pLocal2->manualZones.end())
        return false;
    if (pLocal8->zones.size() <= 0)
        return false;
    blz::vector<D2DesecratedZoneStrc> tLocal9(pLocal8->zones);
    blz::embedded_vector<D2DesecratedZoneStrc, 40> tLocal10;
    sub_0000000140A0F660(tLocal9, tLocal10, pArg2, pArg3, pLocal2->manualDeprioritizeThreshold, pLocal2->manualRemovalThreshold);
    return tLocal9.size() > 0 || tLocal10.size() > 0;
}

// 0x0000000140A0DDB0
void* DesecrateGetWarnings(void* pArg1)
{
    void* pLocal1 = sub_0000000140390C30();
    D2DesecrateConfigStrc* pLocal2 = (D2DesecrateConfigStrc*)sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "DesecrateGetWarnings - No config found.");
        sub_0000000140A19710(pArg1, *(unsigned char*)&g_0000000145CD68A6);
        return pArg1;
    }
    sub_0000000140A196B0(pArg1, &pLocal2->warnings);
    return pArg1;
}

// 0x0000000140A0DE30
int sub_0000000140A0DE30(int nArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    int nLocal1 = *(int*)bcMax((int*)(&nArg2), (int*)(&nArg4));
    int nLocal2 = -1;
    if (nArg1 != -1)
    {
        int nLocal3 = nArg1 + nArg3;
        nLocal2 = *(int*)sub_0000000140502C70((int*)(&nLocal3), (int*)(&nArg4), (int*)(&pArg5));
    }
    bool bLocal4 = nLocal1 > nLocal2;
    int nLocal5 = bLocal4 ? nLocal1 : nLocal2;
    return nLocal5;
}

// 0x0000000140A0DEF0
void* sub_0000000140A0DEF0(unsigned char nArg1, int nArg2)
{
    if (nArg2 <= 0 && nArg2 >= DataTablesGetNumLevels(nArg1))
        return nullptr;
    void* pLocal1 = sub_0000000140390C30();
    D2DesecrateConfigStrc* pLocal2 = (D2DesecrateConfigStrc*)((void*(*)(void*, void*))sub_0000000140A0F100)(pLocal1, nullptr);
    if (!pLocal2)
        return nullptr;
    for (D2ZoneGroupStrc& tLocal6 : pLocal2->manualZones)
    {
        for (D2DesecratedZoneStrc& tLocal10 : tLocal6.zones)
        {
            for (D2ZoneLevelStrc& tLocal14 : tLocal10.levels)
            {
                if (tLocal14.levelId == nArg2)
                    return (&tLocal14);
            }
        }
    }
    for (D2DesecratedZoneStrc& tLocal18 : pLocal2->zones)
    {
        for (D2ZoneLevelStrc& tLocal22 : tLocal18.levels)
        {
            if (tLocal22.levelId == nArg2)
                return (&tLocal22);
        }
    }
    return nullptr;
}

// 0x0000000140A0E1A0
void sub_0000000140A0E1A0()
{
    void* pLocal1 = sub_0000000140390C30();
    void* pLocal2 = sub_0000000140A0F100((long long)pLocal1, 0);
    if (!pLocal2)
    {
        return;
    }
    void* pLocal3 = sub_0000000140A0EE90();
    sub_0000000140A0EE00((D2DesecrateScheduleStrc*)pLocal3, (D2DesecrateConfigStrc*)pLocal2);
}

// 0x0000000140A0E1F0
void sub_0000000140A0E1F0(int nArg1, int nArg2)
{
    if (*(DesecrateConfigPtr*)g_0000000149E91848)
    {
        for (D2DesecrateConfigStrc& tLocal4 : *(*(DesecrateConfigPtr*)g_0000000149E91848).get())
        {
            (*(int*)&tLocal4.zoneDurationMinutes) = nArg1;
            (*(int*)&tLocal4.breakDurationMinutes) = nArg2;
        }
        sub_0000000140A0E1A0();
    }
}

// 0x0000000140A0E290
void sub_0000000140A0E290(int nArg1, int nArg2)
{
    if (*(DesecrateConfigPtr*)g_0000000149E91848)
    {
        for (D2DesecrateConfigStrc& tLocal4 : *(*(DesecrateConfigPtr*)g_0000000149E91848).get())
        {
            int nLocal5;
            int nLocal6 = *(int*)sub_0000000140A180F0(&nLocal5, &nArg1);
            int nLocal7 = nLocal6;
            void* pLocal8 = tLocal4.warnings.end();
            void* pLocal9 = tLocal4.warnings.begin();
            D2DesecrateWarningStrc* pLocal10 = (D2DesecrateWarningStrc*)sub_0000000140A17380(pLocal9, pLocal8, nLocal7);
            if (nArg2 == 0)
            {
                if ((void*)pLocal10 != (void*)tLocal4.warnings.end())
                {
                    tLocal4.warnings.erase(pLocal10);
                }
            }
            else if ((void*)pLocal10 != (void*)tLocal4.warnings.end())
            {
                pLocal10->announceTimeMinutes = nArg1;
                pLocal10->tier = nArg2;
            }
            else
            {
                tLocal4.warnings.push_back({ nArg1, nArg2 });
                Object_140A0E290_3 tLocal14 = {};
                unsigned char nLocal15 = tLocal14.n00;
                unsigned char nLocal16 = nLocal15;
                void* pLocal17 = tLocal4.warnings.end();
                void* pLocal18 = tLocal4.warnings.begin();
                sub_0000000140A17D10(pLocal18, pLocal17, nLocal16);
            }
        }
        sub_0000000140A0E1A0();
    }
}

// 0x0000000140A0E4D0
static void sub_0000000140A0E4D0(void* pA, const char* szFormat, ...)
{
    va_list_140279340 args;
    __va_start(&args, szFormat);
    args = nullptr;   // non-original: stands in for va_end
}

// 0x0000000140A0E510
static int sub_0000000140A0E510(void* pArg1)
{
    Object_140A0E510 tLocal1;
    sub_0000000140A1AF50(&tLocal1);
    sub_00000001437A9D90(&tLocal1);
    sub_00000001437A9C00(&tLocal1, &pArg1, (void*)8);
    Object_140A0E510_1 tLocal2;
    ((void(*)(void*, void*))sub_00000001437A9E30)(&tLocal1, &tLocal2);
    return tLocal2.an00[0] | tLocal2.an00[1] << 8 | tLocal2.an00[2] << 16 | tLocal2.an00[3] << 24;
}

// 0x0000000140A0E5D0
static int sub_0000000140A0E5D0(const D2DesecrateConfigStrc* pConfig)
{
    return pConfig->zoneDurationMinutes * 60;
}

// 0x0000000140A0E5F0
static int sub_0000000140A0E5F0(const D2DesecrateConfigStrc* pConfig)
{
    return pConfig->breakDurationMinutes * 60;
}

// 0x0000000140A0E610
static int sub_0000000140A0E610(const D2DesecrateConfigStrc* pConfig)
{
    int nZone = sub_0000000140A0E5D0(pConfig);
    return nZone + sub_0000000140A0E5F0(pConfig);
}

// 0x0000000140A0E650
static int sub_0000000140A0E650(const D2DesecrateConfigStrc* pConfig, long long nNow)
{
    long long nStart = pConfig->startTime;
    unsigned int nPeriod = sub_0000000140A0E610(pConfig);
    long long nNumber = (long long)sub_0000000140A119F0(nNow - nStart, nPeriod);
    long long nNone = -1;
    return *(int*)sub_0000000140A17930(&nNone, &nNumber);
}

// 0x0000000140A0E6C0
static long long sub_0000000140A0E6C0(const D2DesecrateConfigStrc* pConfig, int desecrateNum)
{
#line 81 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    BC_ASSERT(desecrateNum >= 0);
    long long nStart = pConfig->startTime;
    unsigned int nPeriod = sub_0000000140A0E610(pConfig);
    return nStart + (long long)desecrateNum * nPeriod;
}

// 0x0000000140A0E740
int sub_0000000140A0E740(D2DesecrateScheduleStrc* pArg1, const D2DesecrateConfigStrc* pArg2, int nArg3)
{
    if (pArg1->sequence.desecrateNum == nArg3)
    {
        return pArg1->sequence.zoneIndex;
    }
    if (nArg3 < pArg1->sequence.desecrateNum)
    {
        pArg1->sequence.desecrateNum = -1;
    }
    void* pLocal1 = (*(void **)&pArg2->seed);
    unsigned long long nZones = pArg2->zones.size();
    if (pArg1->sequence.desecrateNum == -1)
    {
        void* pLocal3 = (void*)((long long)(*(void **)&pArg1->startTime) + (long long)(*(int*)&pArg1->nPeriodSeconds) * -1);
        double fPick = 1.0 * (double)(unsigned int)sub_0000000140A0E510((void*)((long long)pLocal1 ^ (long long)pLocal3)) / 4294967296.0;
        int nLocal4 = (int)(fPick * (double)nZones);
        double fLocal5 = 1.0 / ((double)nZones - 1.0);
        pArg1->sequence.weights.resize(nZones);
        double fLocal8;
        void* pLocal7 = ((Object_140A0E740_2*)sub_0000000140A17EE0(&fLocal8, &fLocal5))->p00;
        void* pLocal9 = pLocal7;
        void* pLocal10 = pArg1->sequence.weights.end();
        void* pLocal11 = pArg1->sequence.weights.begin();
        void* pLocal12;
        sub_0000000140A17730(&pLocal12, pLocal11, pLocal10, pLocal9);
        pArg1->sequence.weights[nLocal4] = 0.0f;
    }
    int nLocal14 = pArg1->sequence.desecrateNum + 1;
    for (; nLocal14 <= nArg3; ++nLocal14)
    {
        unsigned long long nLocal15 = nZones - 1;
        void* pLocal16 = (char*)(*(void **)&pArg1->startTime) + (long long)nLocal14 * (long long)(*(int*)&pArg1->nPeriodSeconds);
        double fLocal17 = 1.0 * (double)(unsigned int)sub_0000000140A0E510((void*)((long long)pLocal1 ^ (long long)pLocal16)) / 4294967296.0;
        double fLocal18 = 0.0f;
        double fLocal19 = 0.0f;
        double* pLocal20 = pArg1->sequence.weights.begin();
        for (; pLocal20 != pArg1->sequence.weights.end(); ++pLocal20)
        {
            fLocal18 += *pLocal20;
            if (fLocal18 > fLocal17)
            {
                nLocal15 = (unsigned long long)sub_0000000140A16550(pArg1->sequence.weights.begin(), pLocal20);
                fLocal19 = *pLocal20 / (double)(long long)(nZones - 1);
                break;
            }
        }
        void* pLocal22;
        void* pLocal21 = ((Object_140A0E740_5*)sub_0000000140A18A00(&pLocal22, &fLocal19))->p00;
        void* pLocal23 = pLocal21;
        void* pLocal24 = pArg1->sequence.weights.end();
        void* pLocal25 = pArg1->sequence.weights.begin();
        void* pLocal26;
        sub_0000000140A177B0(&pLocal26, pLocal25, pLocal24, pLocal23);
        pArg1->sequence.weights[nLocal15] = 0.0f;
        pArg1->sequence.zoneIndex = *(int*)((char*)&nLocal15 + 0);
        pArg1->sequence.desecrateNum = nLocal14;
        Object_140A1FBE0 tLocal28;
        ((Stream_140A18E40*)(&tLocal28))->Stream_140A18E40::Stream_140A18E40(16, 1);
        for (const D2ZoneLevelStrc& tLocal33 : pArg2->zones[nLocal15].levels)
        {
            Object_140A0E740_9 tLocal35;
            bool nLocal34 = !sub_00000001403975D0(sub_0000000140A26150((Object_140A1FBE0*)(&tLocal28), &tLocal35));
            FreeBuffer(*(Buffer*)(&tLocal35));
            if (nLocal34)
            {
                sub_00000001403BD1A0(&tLocal28, (void*)", ");
            }
            sub_0000000140A1BFF0(&tLocal28, tLocal33.levelId);
        }
        Object_140A0E740_11 tLocal37;
        void* pLocal36 = c_str(sub_0000000140A26150((Object_140A1FBE0*)(&tLocal28), &tLocal37));
        int nLocal39 = pArg2->zones[nLocal15].id.nHash;
        sub_0000000140A0E4D0((void*)"Desecrate", "terror #%d zone: %d(%s)", nLocal14, nLocal39, pLocal36);
        FreeBuffer(*(Buffer*)(&tLocal37));
        sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal28));
    }
    return pArg1->sequence.zoneIndex;
}

// 0x0000000140A0EE00
void sub_0000000140A0EE00(D2DesecrateScheduleStrc* pArg1, D2DesecrateConfigStrc* pArg2)
{
    pArg1->startTime = pArg2->startTime;
    int nLocal1 = (*(int*)&pArg2->zoneDurationMinutes) * 60;
    int nLocal2 = (*(int*)&pArg2->breakDurationMinutes) * 60;
    pArg1->nPeriodSeconds = nLocal1 + nLocal2;
    pArg1->sequence = D2DesecrateSequenceStrc{};
}

// 0x0000000140A0EF10
static long long sub_0000000140A0EF10(const D2DesecrateConfigStrc* pConfig, int desecrateNum)
{
    long long nStart = sub_0000000140A0E6C0(pConfig, desecrateNum);
    unsigned int nZone = sub_0000000140A0E5D0(pConfig);
    return nStart + nZone;
}

// 0x0000000140A0EF60
static int sub_0000000140A0EF60(const D2DesecrateConfigStrc* pConfig, int desecrateNum)
{
#line 124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
    BC_ASSERT(desecrateNum >= 0);
    D2DesecrateScheduleStrc* pSchedule = (D2DesecrateScheduleStrc*)sub_0000000140A0EE90();
    return sub_0000000140A0E740(pSchedule, pConfig, desecrateNum);
}

// 0x0000000140A0EFD0
static void sDesecrateInitOffline()
{
    Object_140A0EFD0 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    if (!sub_00000001419C9270((FJSONUtils*)(&tLocal1), Object_1403558F0((void*)"data/hd/global/excel/desecratedzones.json")) || !sub_000000014035E5A0((Object_14035E5A0*)(&tLocal1)))
    {
        sub_0000000140A0E4D0((void*)"Desecrate", "sDesecrateInitOffline - No config json document found.");
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return;
    }
    Object_140A0EFD0_2 tLocal4 = {};
    Object_140A0F100 tLocal2;
    sub_0000000140A17860(&tLocal2);
    unsigned char nLocal3 = tLocal4.n00;
    void* pLocal5 = (*(DesecrateConfigPtr*)&tLocal2).get();
    sub_0000000140A11890(&tLocal1, pLocal5, nLocal3);
    *(DesecrateConfigPtr*)g_0000000149E91848 = *(DesecrateConfigPtr*)&tLocal2;
    ((sub_0000000149E918A0_Static*)(&tLocal2))->sub_0000000149E918A0_Static::~sub_0000000149E918A0_Static();
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}

// 0x0000000140A0F100
static void* sub_0000000140A0F100(long long nArg1, unsigned char* pArg2)
{
    if (!*(DesecrateConfigPtr*)g_0000000149E91848)
        sDesecrateInitOffline();
    DesecrateConfigPtr tLocal1(*(DesecrateConfigPtr*)g_0000000149E91848);
    if (pArg2)
        *pArg2 = 0;
    static sub_0000000149E918A0_Static_in0F100 s_t149E918A0(nullptr);
    if (*(DesecrateConfigPtr*)&s_t149E918A0 != tLocal1)
    {
        *(DesecrateConfigPtr*)&s_t149E918A0 = tLocal1;
        g_0000000149E918B8 = nullptr;
        if (pArg2)
            *pArg2 = 1;
    }
    if (tLocal1 && (!g_0000000149E918B8 || nArg1 < g_0000000149E918B8->startTime || nArg1 >= g_0000000149E918B8->endTime))
    {
        void* pLocal2;
        void* pLocal3 = *(void**)sub_0000000140A18930(&pLocal2, &nArg1);
        void* pLocal4 = pLocal3;
        void* pLocal5 = sub_0000000140A172F0(tLocal1.get());
        void* pLocal6 = sub_0000000140A163B0(tLocal1.get());
        D2DesecrateConfigStrc* pLocal7 = (D2DesecrateConfigStrc*)sub_0000000140A173F0((Object_140A173F0*)pLocal6, pLocal5, pLocal4);
        if ((void*)pLocal7 == (void*)sub_0000000140A172F0(tLocal1.get()))
        {
            g_0000000149E918B8 = nullptr;
            return nullptr;
        }
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"Selected config start time: %ld end time: %ld (now: %ld)", pLocal7->startTime, pLocal7->endTime, nArg1);
        g_0000000149E918B8 = pLocal7;
        void* pLocal9 = sub_0000000140A0EE90();
        D2DesecrateConfigStrc* pLocal10 = g_0000000149E918B8;
        sub_0000000140A0EE00((D2DesecrateScheduleStrc*)pLocal9, pLocal10);
    }
    return g_0000000149E918B8;
}

// 0x0000000140A0F390
static void* sub_0000000140A0F390(long long nArg1)
{
    if (!*(DesecrateConfigPtr*)g_0000000149E91848)
        sDesecrateInitOffline();
    DesecrateConfigPtr tLocal1(*(DesecrateConfigPtr*)g_0000000149E91848);
    D2DesecrateConfigStrc* pLocal2 = nullptr;
    EarliestZoneTime tLocal3;
    if (tLocal1)
    {
        for (D2DesecrateConfigStrc& tLocal7 : *tLocal1.get())
        {
            long long nLocal8 = tLocal7.startTime;
            if (nArg1 >= nLocal8)
                continue;
            if (sub_0000000140A1C200(&tLocal3) && *(long long*)sub_0000000140A1C400(&tLocal3) <= nLocal8)
                continue;
            sub_0000000140A10550(&tLocal3, &nLocal8);
            pLocal2 = &tLocal7;
        }
    }
    return pLocal2;
}

// 0x0000000140A0F500
static void* sDesecrateGetCurrentZoneBreakStartTime(Object_1403853E0* pArg1, const D2DesecrateConfigStrc* pArg2, long long nArg3)
{
    if (pArg2->breakDurationMinutes <= 0)
    {
        sub_00000001403853E0(pArg1, *(unsigned char*)&g_0000000145CD68A6);
        return pArg1;
    }
    int nLocal1 = sub_0000000140A0E650(pArg2, nArg3);
    if (nLocal1 < 0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"sDesecrateGetCurrentZoneBreakStartTime - Attempting to get the break start time of desecrateNum %d.", nLocal1);
        sub_00000001403853E0(pArg1, *(unsigned char*)&g_0000000145CD68A6);
        return pArg1;
    }
    long long pLocal2 = sub_0000000140A0EF10(pArg2, nLocal1);
    sub_0000000140A19810(pArg1, &pLocal2);
    return pArg1;
}

// 0x0000000140A0F5C0
static bool sub_0000000140A0F5C0(const D2DesecrateConfigStrc* pConfig, long long nNow)
{
    Object_1403853E0 tLocal1;
    sDesecrateGetCurrentZoneBreakStartTime((Object_1403853E0*)(&tLocal1), pConfig, nNow);
    bool bLocal2 = (unsigned char)sub_0000000140397E90((D2Record1412C6E60Strc*)(&tLocal1)) && nNow >= *(long long*)sub_0000000140A261F0(&tLocal1);
    sub_0000000140386F50(&tLocal1);
    return bLocal2;
}

// 0x0000000140A0F660
static void* sub_0000000140A0F660(blz::vector<D2DesecratedZoneStrc>& tZones, blz::vector<D2DesecratedZoneStrc>& tDeprioritized, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    Object_140A0F660 tLocal1;
    sub_0000000140A183E0(&tLocal1, pArg3, pArg4, &nArg6, &nArg5, &tDeprioritized);
    tDeprioritized.clear();
    D2DesecratedZoneStrc* pLocal2 = tZones.end();
    Object_140A0F660 tLocal3;
    tLocal3 = tLocal1;
    Object_140A0F660 tLocal4;
    tLocal4 = tLocal3;
    D2DesecratedZoneStrc* pLocal5 = tZones.end();
    D2DesecratedZoneStrc* pLocal6 = tZones.begin();
    void* pLocal7 = ((void*(*)(D2DesecratedZoneStrc*, D2DesecratedZoneStrc*, Object_140A0F660))sub_0000000140A17C10)(pLocal6, pLocal5, *(Object_140A0F660*)(&tLocal4));
    return tZones.erase((D2DesecratedZoneStrc*)pLocal7, pLocal2);
}

// 0x0000000140A0F790
static void* sub_0000000140A0F790(Object_1403853E0* pArg1, const D2DesecrateConfigStrc* pArg2, long long nArg3)
{
    if (!pArg2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"DesecrateGetUpcomingBreakStartTime - No config found.");
        sub_00000001403853E0(pArg1, *(unsigned char*)&g_0000000145CD68A6);
        return pArg1;
    }
    if (pArg2->breakDurationMinutes <= 0)
    {
        sub_00000001403853E0(pArg1, *(unsigned char*)&g_0000000145CD68A6);
        return pArg1;
    }
    int nLocal1 = sub_0000000140A0E650(pArg2, nArg3);
    if (nLocal1 < 0)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"DesecrateGetUpcomingBreakStartTime - Attempting to get the break start time of desecrateNum %d. Resetting to 0.", nLocal1);
        nLocal1 = 0;
    }
    long long nLocal2 = nArg3;
    long long nLocal3 = sub_0000000140A0EF10(pArg2, nLocal1);
    if (nLocal2 > nLocal3)
        nLocal3 = sub_0000000140A0EF10(pArg2, nLocal1 + 1);
    if (nLocal2 > nLocal3)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"DesecrateGetUpcomingBreakStartTime - Could not find valid upcoming break start time. Aborting.");
        sub_00000001403853E0(pArg1, *(unsigned char*)&g_0000000145CD68A6);
        return pArg1;
    }
    if (nLocal3 >= pArg2->endTime)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"DesecrateGetUpcomingBreakStartTime - Next break time on this config is past the end time. Aborting.");
        sub_00000001403853E0(pArg1, *(unsigned char*)&g_0000000145CD68A6);
        return pArg1;
    }
    sub_0000000140A19810(pArg1, &nLocal3);
    return pArg1;
}

// 0x0000000140A0F910
static void* sGetDefaults(unsigned char nArg1, int nArg2)
{
    if (nArg2 < 0 && nArg2 > 2)
        return nullptr;
    void* pLocal1 = sub_0000000140390C30();
    D2DesecrateConfigStrc* pLocal2 = (D2DesecrateConfigStrc*)((void*(*)(void*, void*))sub_0000000140A0F100)(pLocal1, nullptr);
    if (!pLocal2)
    {
        sub_0000000140A0E4D0((void*)"Desecrate", (char const*)"sGetDefaults - No config found.");
        return nullptr;
    }
    switch (Byte(nArg1))
    {
    case Byte(2):
        return &pLocal2->gameDifficulties.expansion[nArg2];
    case Byte(3):
        return &pLocal2->gameDifficulties.rotw[nArg2];
    }
    return nullptr;
}

// 0x0000000140A11550
static bool sub_0000000140A11550(int** pArg1, int* pArg2)
{
    return *pArg2 == **pArg1;
}

// 0x0000000140A115A0
static bool sub_0000000140A115A0(Object_140A115A0** pArg1, void* pArg2)
{
    return sub_0000000140A105E0(&(*pArg1)->n00, pArg2);
}

// 0x0000000140A11630
static bool sub_0000000140A11630(void** pArg1, D2DesecratedZoneStrc* pArg2)
{
    return sub_0000000140A105E0(&pArg2->id, *pArg1);
}

// 0x0000000140A11750
static bool sub_0000000140A11750(Object_140A11750* pArg1, D2DesecrateConfigStrc* pArg2)
{
    return pArg1->n00 >= pArg2->startTime && pArg1->n00 < pArg2->endTime;
}

// 0x0000000140A11890
static void sub_0000000140A11890(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_140A11890 tLocal1;
    Object_140A11890_1 tLocal2;
    tLocal2 = *(Object_140A11890_1*)sub_0000000140A18800(&tLocal1, pArg2, &nArg3);
    sub_0000000140A125E0(pArg1, (void*)"desecrated_zones", &tLocal2);
}

// 0x0000000140A11900
int sub_0000000140A11900(JsonValue* pArg1, void* pArg2, Fn_140A11900 pArg3, int nArg4, unsigned char* pArg5)
{
    if (pArg1->HasMember((char const*)pArg2))
    {
        *pArg5 = 1;
        return pArg3(pArg1, pArg2);
    }
    return nArg4;
}

// 0x0000000140A11970
float sub_0000000140A11970(JsonValue* pArg1, void* pArg2, Fn_140A11970 pArg3, float fArg4, unsigned char* pArg5)
{
    if (pArg1->HasMember((char const*)pArg2))
    {
        *pArg5 = 1;
        return pArg3(pArg1, pArg2);
    }
    return fArg4;
}

// 0x0000000140A119F0
void* sub_0000000140A119F0(long long nArg1, long long nArg2)
{
    return nArg1 >= 0 ? (void*)(nArg1 / nArg2) : (void*)((nArg1 - nArg2 + 1) / nArg2);
}

// 0x0000000140A11A80
bool sub_0000000140A11A80(void* pArg1, void* pArg2)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    Object_140A11A80 tLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &tLocal2)))
    {
        void* pLocal3 = &((Object_140A11B60*)sub_00000001403574B0(&pLocal1))->n10;
        void* pLocal4;
        sub_00000001403DBB70(pLocal3, &pLocal4);
        bool bLocal5 = !sub_0000000140A1FE60(&pLocal4);
        sub_00000001403D4C20(&pLocal4);
        return bLocal5;
    }
    return false;
}

struct List_1403E40C0
{
    Object_140A11B60_2* begin();   // 0x00000001403E40C0
    Object_140A11B60_2* end();   // 0x00000001403E4670
};

// 0x0000000140A11B60
static void sub_0000000140A11B60(void* pArg1, void* member, void* pArg3)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, member);
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &pLocal2)))
    {
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
        BC_ASSERT_NAMED(sub_00000001403DC950((Object_1403DC950*)(&((Object_140A11B60*)sub_00000001403574B0(&pLocal1))->n10)), "iter->value.IsArray()", "\"Member is not an array.\"\0member\0", "Member is not an array.", *(char const* const*)&member);
        void* pLocal3 = &((Object_140A11B60*)sub_00000001403574B0(&pLocal1))->n10;
        void* pLocal4;
        sub_00000001403DBB70(pLocal3, &pLocal4);
        for (Object_140A11B60_2& tLocal8 : *(List_1403E40C0*)&pLocal4)
        {
            sub_0000000140A1CCA0((Object_140A1CCA0_2*)pArg3, &tLocal8);
        }
        sub_00000001403D4C20(&pLocal4);
    }
}

// 0x0000000140A11CE0
void sub_0000000140A11CE0(void* pArg1, void* member, void* pArg3)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, member);
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &pLocal2)))
    {
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp"
        BC_ASSERT_NAMED(sub_00000001403DC950((Object_1403DC950*)(&((Object_140A11B60*)sub_00000001403574B0(&pLocal1))->n10)), "iter->value.IsArray()", "\"Member is not an array.\"\0member\0", "Member is not an array.", *(char const* const*)&member);
        void* pLocal3 = &((Object_140A11B60*)sub_00000001403574B0(&pLocal1))->n10;
        void* pLocal4;
        sub_00000001403DBB70(pLocal3, &pLocal4);
        for (Object_140A11B60_2& tLocal8 : *(List_1403E40C0*)&pLocal4)
        {
            sub_0000000140A1CED0((Object_140A1CED0*)(&pArg3), &tLocal8);
        }
        sub_00000001403D4C20(&pLocal4);
    }
}

// 0x0000000140A17310
static void* sub_0000000140A17310(Object_140A17310* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A17310*)(&pArg1->n84))
    {
        if (sub_0000000140A11550((int**)(&pArg3), (int*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140A173F0
static void* sub_0000000140A173F0(Object_140A173F0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A173F0*)(&pArg1->n298))
    {
        if (sub_0000000140A11750((Object_140A11750*)(&pArg3), (D2DesecrateConfigStrc*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140A174D0
static void* sub_0000000140A174D0(D2DesecratedZoneStrc* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140A11630((void**)(&pArg3), pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140A175B0
static void* sub_0000000140A175B0(Object_140A175B0* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A175B0*)(&pArg1->n20))
    {
        if (sub_0000000140A116B0(&nArg3, (D2ZoneGroupStrc*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140A17690
static void* sub_0000000140A17690(Object_140A17690* pArg1, Object_140A17690* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_0000000140A1C080(pArg2, pArg3); sub_0000000140A1C470(pArg2))
    {
        if (sub_0000000140A115A0((Object_140A115A0**)(&pArg4), sub_0000000140A1C280(pArg2)))
            break;
    }
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000140A17930
void* sub_0000000140A17930(long long* pArg1, long long* pArg2)
{
    long long* pLocal1 = *pArg1 >= *pArg2 ? pArg1 : pArg2;
    return pLocal1;
}

// 0x0000000140A17C10
static void* sub_0000000140A17C10(D2DesecratedZoneStrc* pArg1, D2DesecratedZoneStrc* pArg2, void* pArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000140A1DF90((Object_140A1DF90_2*)pArg3, pArg1))
            break;
        ++pArg1;
    }
    D2DesecratedZoneStrc* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000140A1DF90((Object_140A1DF90_2*)pArg3, pArg1))
        {
            *pLocal1++ = blz::move(*pArg1);
        }
    }
    return pLocal1;
}

// 0x0000000140A17EE0
static void* sub_0000000140A17EE0(double* pArg1, double* pArg2)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000140A1BFF0
void* sub_0000000140A1BFF0(void* pArg1, int nArg2)
{
    Object_140A1BFF0 tLocal1;
    int nLocal2 = bcSPrintf(&tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000140A15F40(&tLocal1), (void*)"%d", nArg2);
    return sub_00000001403C48E0(pArg1, &tLocal1, (void*)(long long)nLocal2);
}

// 0x0000000140A1C7B0
static void* sub_0000000140A1C7B0(Object_140A1C7B0_1* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = pArg3 == (void*)-1 ? 1 : 0;
    D2ConfigDifficultyStrc tLocal2 = {};
    void* pLocal4;
    if (!nLocal1)
    {
        pLocal4 = &pArg1->p00->difficulties.at((unsigned long long)pArg3);
    }
    else
    {
        pLocal4 = &tLocal2;
    }
    void* pLocal5 = pLocal4;
    D2DesecrateDifficultyStrc* pLocal6 = (D2DesecrateDifficultyStrc*)pLocal5;
    tLocal2.boundMin = sub_0000000140A11900((JsonValue*)pArg2, (void*)"bound_incl_min", (Fn_140A11900)((int(*)(void*,void*))sub_0000000140A1FF30), pLocal6->boundMin, &nLocal1);
    tLocal2.boundMax = sub_0000000140A11900((JsonValue*)pArg2, (void*)"bound_incl_max", (Fn_140A11900)((int(*)(void*,void*))sub_0000000140A1FF30), pLocal6->boundMax, &nLocal1);
    tLocal2.boostLevel = sub_0000000140A11900((JsonValue*)pArg2, (void*)"boost_level", (Fn_140A11900)((int(*)(void*,void*))sub_0000000140A1FF30), pLocal6->boostLevel, &nLocal1);
    tLocal2.difficultyScale = sub_0000000140A11900((JsonValue*)pArg2, (void*)"difficulty_scale", (Fn_140A11900)((int(*)(void*,void*))sub_0000000140A1FF30), pLocal6->difficultyScale, &nLocal1);
    tLocal2.experienceBoost = sub_0000000140A11900((JsonValue*)pArg2, (void*)"boost_experience_percent", (Fn_140A11900)((int(*)(void*,void*))sub_0000000140A1FF30), pLocal6->experienceBoost, &nLocal1);
    tLocal2.heraldTokenChance = sub_0000000140A11970((JsonValue*)pArg2, (void*)"chance_to_gain_herald_token", (Fn_140A11970)((float(*)(void*,void*))sub_0000000140A1FEF0), pLocal6->heraldTokenChance, &nLocal1);
    tLocal2.heraldConvertChance = sub_0000000140A11970((JsonValue*)pArg2, (void*)"chance_for_token_to_convert_to_herald", (Fn_140A11970)((float(*)(void*,void*))sub_0000000140A1FEF0), pLocal6->heraldConvertChance, &nLocal1);
    if (sub_0000000140A11A80(pArg2, (void*)"unique_mod_chance_boosts"))
    {
        void* pLocal7;
        sub_0000000140A12A60(pArg2, (void*)"unique_mod_chance_boosts", ((Object_140A1C7B0_4*)sub_0000000140A18B50(&pLocal7, &tLocal2))->p00);
        nLocal1 = 1;
    }
    else
    {
        tLocal2.uniqueModBoosts = pLocal6->uniqueModBoosts;
    }
    if (sub_0000000140A11A80(pArg2, (void*)"herald_tiers"))
    {
        Object_140A1C7B0_6 tLocal8;
        sub_0000000140A11FE0(pArg2, (void*)"herald_tiers", ((Object_140A1C7B0_5*)sub_0000000140A18050(&tLocal8, &tLocal2))->p00);
        nLocal1 = 1;
    }
    else
    {
        tLocal2.heraldTiers = pLocal6->heraldTiers;
    }
    if (nLocal1)
    {
        pArg1->p00->difficulties.emplace_back(tLocal2);
        return (void*)(pArg1->p00->difficulties.size() - 1);
    }
    return pArg3;
}

// 0x0000000140A1CCA0
static void sub_0000000140A1CCA0(Object_140A1CCA0_2* pArg1, void* pArg2)
{
    D2DesecratedZoneStrc tLocal1{};
    void* pLocal3 = pArg1->p00;
    if (sub_0000000140A1D0A0((Object_140A1D0A0_4*)pLocal3, &tLocal1, pArg2))
    {
        pArg1->p08->zones.emplace_back(tLocal1);
    }
}

// 0x0000000140A1CDE0
void sub_0000000140A1CDE0(Object_140A1CDE0_1* pArg1, ...)
{
    sub_0000000140A11470(g_000000014999DB78, (void*)"Duplicate or collision found for desecrated zone id. Skipping.", &pArg1->p00->n04, &(*pArg1->p08)->n04);
}

// 0x0000000140A1CE50
void sub_0000000140A1CE50(double* pArg1, double* pArg2)
{
    *pArg2 = *pArg1;
}

// 0x0000000140A1CED0
void sub_0000000140A1CED0(Object_140A1CED0* pArg1, void* pArg2)
{
    D2WeightedUniqueModStrc* pLocal1 = &pArg1->p00->alwaysUniqueModPool.emplace_back();
    pLocal1->uniqueMod = sub_0000000140A1FF30(pArg2, (void*)"unique_mod");
    pLocal1->chance = sub_0000000140A1FF30(pArg2, (void*)"chance");
}

// 0x0000000140A1CF50
void sub_0000000140A1CF50(Object_140A1CF50_2* pArg1, void* pArg2)
{
    D2DesecratedZoneStrc tLocal1{};
    void* pLocal3 = pArg1->p00;
    if (sub_0000000140A1D0A0((Object_140A1D0A0_4*)pLocal3, &tLocal1, pArg2))
    {
        pArg1->p08->zones.emplace_back(tLocal1);
    }
}

// 0x0000000140A1D0A0
static unsigned char sub_0000000140A1D0A0(Object_140A1D0A0_4* pArg1, D2DesecratedZoneStrc* pArg2, void* pArg3)
{
    blz::string tId = sub_0000000140A1FFF0(pArg3, "id");
    Object_140A1D0A0_2 tLocal2;
    pArg2->id = *(D2ZoneIdStrc*)sub_0000000140366B60(&tLocal2, c_str(&tId));
    if (!sub_00000001403674B0((int*)(&pArg2->id.nHash)))
    {
        void* pLocal3 = pArg1->p00;
        sub_0000000140A1DE00(pLocal3, (void*)"Desecrated zone id is not valid.");
#line 201 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
        BC_ASSERT(false, "Desecrated zone id is not valid.");
        return 0;
    }
    Object_140A1D0A0_6 tLocal6;
    void* pLocal5 = ((Object_140A1D0A0_5*)sub_0000000140A185D0(&tLocal6, pArg2))->p00;
    void* pLocal7 = pLocal5;
    void* pLocal8 = pArg1->p08->end();
    void* pLocal9 = pArg1->p08->begin();
    Object_140A17310* pLocal10 = (Object_140A17310*)sub_0000000140A17310((Object_140A17310*)pLocal9, pLocal8, pLocal7);
    if ((void*)pLocal10 != pArg1->p08->end())
    {
        void* pLocal11 = pArg1->p00;
        sub_0000000140A1DE00(pLocal11, (void*)"Duplicate or collision found for desecrated zone id %s. Duplicate id: %s. Skipping.", (unsigned char*)&pArg2->id.szId, &pLocal10->n04);
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
        BC_ASSERT_HAND(false, (&c0 = *(const Reported*)pArg2, &c1 = *(Reported* const*)(&pLocal10)), "false", "\"Duplicate or collision found for desecrated zone id. Skipping.\"", ((bool(*)(bcErrorRecord*, const char*, const void*, const void*))sub_0000000140A11470), "Duplicate or collision found for desecrated zone id. Skipping.", &c0.n04, &c1->n04);
        return 0;
    }
    pArg1->p08->push_back(pArg2->id);
    void* pLocal14;
    sub_0000000140A18080(&pLocal14, pArg1->p10);
    void* pLocal15;
    sub_0000000140A18840(&pLocal15, &pLocal14);
    D2ZoneDifficultiesStrc tLocal16 = *(D2ZoneDifficultiesStrc*)pArg1->p18;
    void* pLocal17 = sub_0000000140A1FF70(pArg3, (void*)"difficulties");
    if (pLocal17)
    {
        sub_0000000140A1F2F0(&pLocal15, pLocal17, (D2ZoneDifficultiesStrc*)(&tLocal16));
    }
    Object_140A1D0A0_11 tLocal18;
    sub_0000000140A12460(pArg3, (void*)"levels", *(Object_140A1D0A0_10*)sub_0000000140A184C0(&tLocal18, pArg2, &tLocal16, &pLocal15));
    return 1;
}

// 0x0000000140A1D4A0
void sub_0000000140A1D4A0(D2DesecrateDifficultyStrc** pArg1, void* pArg2)
{
    D2HeraldTierStrc* pLocal1 = &(*pArg1)->heraldTiers.emplace_back();
    pLocal1->heraldHealthBoostPercent = sub_0000000140A1FF30(pArg2, (void*)"herald_health_boost_percent");
    pLocal1->heraldDamageBoostPercent = sub_0000000140A1FF30(pArg2, (void*)"herald_damage_boost_percent");
    pLocal1->heraldTreasureClassLevelBoost = sub_0000000140A1FF30(pArg2, (void*)"herald_treasure_class_level_boost");
    pLocal1->minUniqueMods = sub_0000000140A1FF30(pArg2, (void*)"min_unique_mods");
    pLocal1->maxUniqueMods = sub_0000000140A1FF30(pArg2, (void*)"max_unique_mods");
    if (sub_0000000140A11A80(pArg2, (void*)"unique_mod_chance_boosts"))
    {
        void* pLocal2;
        sub_0000000140A12160(pArg2, (void*)"unique_mod_chance_boosts", *(void**)sub_0000000140A18210(&pLocal2, pLocal1));
    }
    pLocal1->minionHealthBoostPercent = sub_0000000140A1FF30(pArg2, (void*)"minion_health_boost_percent");
    pLocal1->minionDamageBoostPercent = sub_0000000140A1FF30(pArg2, (void*)"minion_damage_boost_percent");
    pLocal1->minionTreasureClassLevelBoost = sub_0000000140A1FF30(pArg2, (void*)"minion_treasure_class_level_boost");
    int nLocal3 = sub_0000000140A1FF30(pArg2, (void*)"minion_behavior");
    int nLocal4 = sub_0000000140A16380(2);
    int nLocal5 = sub_0000000140A16380(0);
    pLocal1->minionRules.behavior = *(int*)sub_0000000140502C70((int*)(&nLocal3), (int*)(&nLocal5), (int*)(&nLocal4));
    pLocal1->minionRules.minMinions = sub_0000000140A1FF30(pArg2, (void*)"min_minions");
    pLocal1->minionRules.maxMinions = sub_0000000140A1FF30(pArg2, (void*)"max_minions");
    if (sub_0000000140A11A80(pArg2, (void*)"minions"))
    {
        Object_140A1D4A0_2 tLocal6;
        sub_0000000140A122E0(pArg2, (void*)"minions", *(void**)sub_0000000140A18490(&tLocal6, pLocal1));
    }
}

// 0x0000000140A1D710
static void sub_0000000140A1D710(void** pArg1, void* pArg2, void** pArg3)
{
    void* pLocal1 = sub_0000000140A1FF70(pArg2, (void*)"normal");
    if (pLocal1)
    {
        void* pLocal2 = *pArg1;
        pArg3[0] = sub_0000000140A1C7B0((Object_140A1C7B0_1*)pLocal2, pLocal1, pArg3[0]);
    }
    void* pLocal3 = sub_0000000140A1FF70(pArg2, (void*)"nightmare");
    if (pLocal3)
    {
        void* pLocal4 = *pArg1;
        pArg3[1] = sub_0000000140A1C7B0((Object_140A1C7B0_1*)pLocal4, pLocal3, pArg3[1]);
    }
    void* pLocal5 = sub_0000000140A1FF70(pArg2, (void*)"hell");
    if (pLocal5)
    {
        void* pLocal6 = *pArg1;
        pArg3[2] = sub_0000000140A1C7B0((Object_140A1C7B0_1*)pLocal6, pLocal5, pArg3[2]);
    }
}

// 0x0000000140A1DAB0
void sub_0000000140A1DAB0(D2HeraldTierStrc** pArg1, void* pArg2)
{
    D2UniqueModBoostStrc* pLocal1 = &(*pArg1)->uniqueModBoosts.emplace_back();
    pLocal1->uniqueMod = sub_0000000140A1FF30(pArg2, (void*)"unique_mod");
    pLocal1->boost = sub_0000000140A1FF30(pArg2, (void*)"boost");
    int nLocal2 = sub_0000000140A1FF30(pArg2, (void*)"behavior");
    int nLocal3 = sub_0000000140A163A0(2);
    int nLocal4 = sub_0000000140A163A0(0);
    pLocal1->behavior = *(int*)sub_0000000140502C70((int*)(&nLocal2), (int*)(&nLocal4), (int*)(&nLocal3));
}

// 0x0000000140A1DE00
static void sub_0000000140A1DE00(void* pArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    LogWrite((void*)"Desecrate", 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp", 374, pArg2, pLocal1);
    va_end(pLocal1);
}

// 0x0000000140A1DF90
static bool sub_0000000140A1DF90(Object_140A1DF90_2* pArg1, D2DesecratedZoneStrc* pArg2)
{
    Object_140A1DF90 tKeyTemp;
    Object_140A1DF90_3 tEnd;
    Object_140A1DF90_3 tEndCopy;
    Object_140A1DF90_3 tBegin;
    Object_140A1DF90_3 tBeginCopy;
    Object_140A1DF90_3 tLast;
    Object_140A1DF90_1 tIterator;
    void* pLocal1 = ((Object_140A1DF90*)sub_0000000140A18AF0(&tKeyTemp, pArg2))->p00;
    void* pLocal3 = pLocal1;
    void* pLocal4 = pArg1->p00;
    Object_140A1DF90_4 tLocal5;
    tEnd = *(Object_140A1DF90_3*)sub_0000000140A24A90(pLocal4, &tLocal5);
    tEndCopy = tEnd;
    void* pLocal6 = pArg1->p00;
    tBegin = ((Class_140A243D0*)pLocal6)->sub_0000000140A243D0();
    tBeginCopy = tBegin;
    tLast = tEndCopy;
    Object_140A17690 tLocal7;
    ((void*(*)(Object_140A17690*, Object_140A1DF90_3, void*, void*))sub_0000000140A17690)((Object_140A17690*)(&tLocal7), tBeginCopy, &tLast, pLocal3);
    void* pLocal8 = pArg1->p00;
    Object_140A1DF90_6 tLocal9;
    if (sub_0000000140A1C080(&tLocal7, sub_0000000140A24A90(pLocal8, &tLocal9)))
    {
        return true;
    }
    unsigned int nLocal10 = (unsigned int)pArg2->levels.size();
    if (nLocal10 <= 0)
    {
        return true;
    }
    unsigned int nLocal11 = 0;
    void* pLocal12 = pArg1->p08;
    sub_0000000140A244D0(pLocal12, &tIterator);
    Object_140A1DF90_8 tLocal13;
    sub_0000000140A24B00(pLocal12, &tLocal13);
    for (; sub_0000000140A1C0D0(&tIterator, &tLocal13); sub_0000000140A1C520(&tIterator))
    {
        void* pLocal14 = sub_0000000140A1C2A0(&tIterator);
        Object_140A1DF90 tNameTemp;
        Temp tKey = *(Temp*)sub_0000000140A18750(&tNameTemp, pLocal14);
        Temp tSearched = tKey;
        if (sub_0000000140A17460(pArg2->levels.begin(), pArg2->levels.end(), tSearched) != pArg2->levels.end())
        {
            ++nLocal11;
        }
    }
    float fLocal16 = (float)nLocal11 / (float)nLocal10;
    if (pArg1->p10->n00 > 0 && fLocal16 >= (float)pArg1->p10->n00 / 100.0f)
    {
        return true;
    }
    else
    {
        if (pArg1->p18->n00 > 0 && fLocal16 >= (float)pArg1->p18->n00 / 100.0f)
        {
            ((blz::vector<D2DesecratedZoneStrc>*)pArg1->p20)->push_back(*pArg2);
            return true;
        }
    }
    return false;
}

// 0x0000000140A1E470
void sub_0000000140A1E470(D2HeraldTierStrc** pArg1, void* pArg2)
{
    D2HeraldMinionStrc* pLocal1 = &(*pArg1)->minionRules.minions.emplace_back();
    int nLocal2 = sub_0000000140A1FF30(pArg2, (void*)"minion_type");
    int nLocal3 = sub_0000000140A16390(2);
    int nLocal4 = sub_0000000140A16390(0);
    pLocal1->type = *(int*)sub_0000000140502C70((int*)(&nLocal2), (int*)(&nLocal4), (int*)(&nLocal3));
    pLocal1->monster = sub_0000000140A1FF30(pArg2, (void*)"monster");
    pLocal1->alwaysInclude = sub_0000000140A1FEB0(pArg2, (void*)"always_include");
    pLocal1->chance = sub_0000000140A1FF30(pArg2, (void*)"chance");
    pLocal1->min = sub_0000000140A1FF30(pArg2, (void*)"min");
    pLocal1->max = sub_0000000140A1FF30(pArg2, (void*)"max");
}

// 0x0000000140A1E5F0
void sub_0000000140A1E5F0(Object_140A1E5F0_1* pArg1, void* pArg2)
{
    D2ZoneLevelStrc* pLocal1 = &pArg1->p00->levels.emplace_back();
    pLocal1->levelId = sub_0000000140A1FF30(pArg2, (void*)"level_id");
    pLocal1->waypointLevelId = sub_0000000140A1FF30(pArg2, (void*)"waypoint_level_id");
    (*(D2ZoneDifficultiesStrc*)&pLocal1->difficulties) = *pArg1->p08;
    void* pLocal2 = sub_0000000140A1FF70(pArg2, (void*)"difficulties");
    if (pLocal2)
    {
        void* pLocal3 = pArg1->p10;
        sub_0000000140A1F2F0((void**)pLocal3, pLocal2, (D2ZoneDifficultiesStrc*)(&pLocal1->difficulties));
    }
}

// 0x0000000140A1EC10
void DesecrateReadConfig(Object_140A1EC10* pArg1, void* pArg2)
{
    blz::string tStartTime = sub_0000000140A1FFF0(pArg2, "start_time_utc");
    if (sub_00000001403975D0(&tStartTime))
    {
        LOGMANAGER_LogWritePrefixedLine("Desecrate", "DesecrateReadConfig - No start time specified.");
        return;
    }
    D2DesecrateConfigStrc* pLocal2 = &pArg1->p00->emplace_back();
    blz::string tEndTime = sub_0000000140A1FFF0(pArg2, "end_time_utc");
    (*(void **)&pLocal2->startTime) = sub_0000000140A0CD50(&tStartTime);
    (*(void **)&pLocal2->endTime) = sub_00000001403975D0(&tEndTime) ? sub_0000000140A24FE0() : sub_0000000140A0CD50(&tEndTime);
    (*(int*)&pLocal2->zoneDurationMinutes) = sub_0000000140A20080(pArg2, (void*)"zone_duration_minutes");
    (*(int*)&pLocal2->breakDurationMinutes) = sub_0000000140A20080(pArg2, (void*)"break_duration_minutes");
    (*(void **)&pLocal2->seed) = sub_0000000140A200C0(pArg2, (void*)"seed");
    (*(int*)&pLocal2->manualDeprioritizeThreshold) = sub_0000000140A20080(pArg2, (void*)"manual_deprioritize_threshold");
    (*(int*)&pLocal2->manualRemovalThreshold) = sub_0000000140A20080(pArg2, (void*)"manual_removal_threshold");
    void* pLocal4;
    sub_0000000140A12760(pArg2, (void*)"warnings", ((Object_140A1EC10_2*)sub_0000000140A188D0(&pLocal4, pLocal2))->p00);
    void* pLocal5;
    sub_0000000140A17E30(&pLocal5, pLocal2);
    pLocal2->difficulties.reserve(6);
    D2ZoneDifficultiesStrc tDefaults = {};
    void* cfgGameDifficulties = sub_0000000140A1FF70(pArg2, (void*)"game_difficulties");
#line 149 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    BC_ASSERT(cfgGameDifficulties, "Config must have \"game_difficulties\" filled out");
    void* pLocal10;
    sub_0000000140A18B20(&pLocal10, &pLocal5);
    void* cfgExpansion = sub_0000000140A1FF70(cfgGameDifficulties, (void*)"expansion");
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    BC_ASSERT(cfgExpansion, "Config must have \"expansion\" in \"game_difficulties\" filled out");
    tDefaults.expansion[0] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), &pLocal2->gameDifficulties.expansion[0], cfgExpansion, (void*)"normal");
    tDefaults.expansion[1] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), &pLocal2->gameDifficulties.expansion[1], cfgExpansion, (void*)"nightmare");
    tDefaults.expansion[2] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), &pLocal2->gameDifficulties.expansion[2], cfgExpansion, (void*)"hell");
    void* cfgGarden = sub_0000000140A1FF70(cfgGameDifficulties, (void*)"rotw");
#line 185 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    BC_ASSERT(cfgGarden, "Config must have \"rotw\" in \"game_difficulties\" filled out");
    tDefaults.rotw[0] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), &pLocal2->gameDifficulties.rotw[0], cfgGarden, (void*)"normal");
    tDefaults.rotw[1] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), &pLocal2->gameDifficulties.rotw[1], cfgGarden, (void*)"nightmare");
    tDefaults.rotw[2] = (long long)sub_0000000140A1F8D0((Object_140A1F8D0_3*)(&pLocal10), &pLocal2->gameDifficulties.rotw[2], cfgGarden, (void*)"hell");
    blz::vector<D2ZoneIdStrc> tLocal13;
    Object_140A1EC10_6 tLocal14;
    sub_0000000140A17FE0(&tLocal14, pArg1->p08, &tLocal13, &pLocal5, &tDefaults);
    sub_0000000140A11E60(pArg2, (void*)"zones", sub_0000000140A17F70(&tLocal14, pLocal2));
    sub_0000000140A128E0(pArg2, (void*)"manual_zones", sub_0000000140A189A0(pArg1->p08, pLocal2, &tLocal14));
}

// 0x0000000140A1F2F0
static void sub_0000000140A1F2F0(void** pArg1, void* pArg2, D2ZoneDifficultiesStrc* pArg3)
{
    void* pLocal1 = sub_0000000140A1FF70(pArg2, (void*)"expansion");
    if (pLocal1)
    {
        void* pLocal2 = *pArg1;
        sub_0000000140A1D710((void**)pLocal2, pLocal1, (void**)(&pArg3->expansion));
    }
    void* pLocal3 = sub_0000000140A1FF70(pArg2, (void*)"rotw");
    if (pLocal3)
    {
        void* pLocal4 = *pArg1;
        sub_0000000140A1D710((void**)pLocal4, pLocal3, (void**)(&pArg3->rotw));
    }
}

// 0x0000000140A1F410
void sub_0000000140A1F410(Object_140A1F410* pArg1, void* pArg2)
{
    D2DesecrateWarningStrc* pLocal1 = &pArg1->p00->warnings.emplace_back();
    pLocal1->announceTimeMinutes = sub_0000000140A1FF30(pArg2, (void*)"announce_time_minutes");
    pLocal1->tier = sub_0000000140A1FF30(pArg2, (void*)"tier");
}

// 0x0000000140A1F580
void sub_0000000140A1F580(Object_140A1F580* pArg1, void* pArg2)
{
    int groupId = sub_0000000140A1FF30(pArg2, (void*)"group_id");
    if (groupId == 0)
    {
        void* pLocal2 = pArg1->p00;
        sub_0000000140A1DE00(pLocal2, (void*)"Invalid desecrated zone group id %d. Skipping.", groupId);
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
        BC_ASSERT_TEXT(0, "false", "Invalid desecrated zone group id. Skipping.", groupId);
        return;
    }
    if (!sub_0000000140A11A80(pArg2, (void*)"zones"))
    {
        void* pLocal3 = pArg1->p00;
        sub_0000000140A1DE00(pLocal3, (void*)"Empty or non-existant zone array for zone group %d. Skipping.", groupId);
#line 302 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
        BC_ASSERT_TEXT(0, "false", "Empty or non-existant zone array for zone group. Skipping.", groupId);
        return;
    }
    int* pLocal4 = &pArg1->p08->manualZones.emplace_back().groupId;
    *pLocal4 = groupId;
    Object_140A1F580_2 tLocal5;
    Object_140A1CCA0_2 tLocal6;
    tLocal6 = *(Object_140A1CCA0_2*)sub_0000000140A17E60(&tLocal5, pArg1->p10, pLocal4);
    sub_0000000140A11B60(pArg2, (void*)"zones", &tLocal6);
}

// 0x0000000140A1F740
void sub_0000000140A1F740(double* pArg1, double* pArg2)
{
    *pArg2 += *pArg1;
}

// 0x0000000140A1F8D0
void* sub_0000000140A1F8D0(Object_140A1F8D0_3* pArg1, D2GameDifficultyStrc* pArg2, void* pArg3, void* pArg4)
{
    void* cfgGameDifficulty = sub_0000000140A1FF70(pArg3, pArg4);
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    BC_ASSERT(cfgGameDifficulty, "Config must have all game difficulties filled out in \"game_difficulties\"");
    pArg2->ladderEnabled = (unsigned char)sub_0000000140A1FEB0(cfgGameDifficulty, (void*)"ladder_enabled");
    pArg2->nonLadderEnabled = (unsigned char)sub_0000000140A1FEB0(cfgGameDifficulty, (void*)"non_ladder_enabled");
    (*(int*)&pArg2->maxHeraldTokens) = sub_0000000140A20080(cfgGameDifficulty, (void*)"max_herald_tokens");
    pArg2->maxHeraldTiers = sub_0000000140A1FF30(cfgGameDifficulty, (void*)"max_herald_tiers");
    Object_140A1F8D0_2 tLocal2;
    sub_0000000140A11CE0(cfgGameDifficulty, (void*)"always_unique_mod_pool", ((Object_140A1F8D0_1*)sub_0000000140A17F40(&tLocal2, pArg2))->p00);
    void* cfgDifficulty = sub_0000000140A1FF70(cfgGameDifficulty, (void*)"defaults");
#line 168 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\ReadDesecratedZonesConfig.h"
    BC_ASSERT(cfgDifficulty, "Config must have \"defaults\" filled out in all \"game_difficulties\"");
    void* pLocal4 = pArg1->p00;
    return sub_0000000140A1C7B0((Object_140A1C7B0_1*)pLocal4, cfgDifficulty, (void*)0xFFFFFFFFFFFFFFFFULL);
}

// 0x0000000140A1FA70
bool sub_0000000140A1FA70(void* pArg1, Object_140A1FA70* pArg2, Object_140A1FA70_1* pArg3)
{
    return pArg2->n00 > pArg3->n00;
}

// 0x0000000140A1FAC0
void sub_0000000140A1FAC0(Object_140A1FAC0* pArg1, void* pArg2)
{
    D2UniqueModBoostStrc* pLocal1 = &pArg1->p00->uniqueModBoosts.emplace_back();
    pLocal1->uniqueMod = sub_0000000140A1FF30(pArg2, (void*)"unique_mod");
    pLocal1->boost = sub_0000000140A1FF30(pArg2, (void*)"boost");
}

// 0x0000000140A1FBE0
void sub_0000000140A1FBE0(Object_140A1FBE0* pArg1)
{
    sub_0000000140A1AFA0(&pArg1->n70);
    sub_00000001403BF9E0(&pArg1->n70);
}

// 0x0000000140A1FC70
void* sub_0000000140A1FC70(char* pThis, unsigned int nFlags)
{
    sub_0000000140A1FBE0((Object_140A1FBE0*)(pThis - 0x70));
    if (nFlags & 1)
        sub_00000001437D55F0(pThis - 0x70, 0x88);
    return pThis - 0x70;
}

// 0x0000000140A1FEB0
bool sub_0000000140A1FEB0(void* pArg1, void* pArg2)
{
    bool bLocal1;
    sub_000000014052CFF0(pArg1, pArg2, &bLocal1, 0);
    return bLocal1;
}

// 0x0000000140A1FEF0
float sub_0000000140A1FEF0(void* pArg1, void* pArg2)
{
    float fLocal1;
    sub_000000014052CEF0(pArg1, pArg2, &fLocal1, 0);
    return fLocal1;
}

// 0x0000000140A1FF30
int sub_0000000140A1FF30(void* pArg1, void* pArg2)
{
    int nLocal1;
    sub_000000014052CBF0(pArg1, pArg2, &nLocal1, 0);
    return nLocal1;
}

// 0x0000000140A1FF70
void* sub_0000000140A1FF70(void* pArg1, void* pArg2)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, ((Object_140A1FF70*)MemberEnd(pArg1, &pLocal2))->p00))
    {
        return &((Object_140A11B60*)sub_00000001403574B0(&pLocal1))->n10;
    }
    return 0;
}

// 0x0000000140A1FFF0
blz::string sub_0000000140A1FFF0(void* pArg1, const char* szMember)
{
    blz::string tValue;
    sub_00000001403CE6C0(pArg1, (void*)szMember, &tValue, 0);
    return tValue;
}

// 0x0000000140A200C0
void* sub_0000000140A200C0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140A12BE0(pArg1, pArg2, &pLocal1, 0);
    return pLocal1;
}

// 0x0000000140A20100
void* sub_0000000140A20100(Object_140A20100* pArg1)
{
#line 1740 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
    BC_ASSERT_TEXT(pArg1->n0E & 256, "data_.f.flags & kUint64Flag");
    return pArg1->p00;
}

// 0x0000000140A26150
void* sub_0000000140A26150(Object_140A1FBE0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    sub_00000001403C4640(pLocal1, pArg2);
    return pArg2;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140A17B20, 0x0000000140A18E40, 0x0000000140A1B200, 0x0000000140A20170, 0x0000000140A246F0
