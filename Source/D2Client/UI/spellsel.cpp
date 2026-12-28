// Source/D2Client/UI/spellsel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 37 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
void* operator new(size_t nSize, void* pWhere) noexcept;   // 0x0000000140335550
// iblis: differs the placement form of <new>, by its own signature
#include "D2R/Records.h"
#include "intrin.h"
#include "D2UI/UISystem.h"
#include "bc/assert.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/UIPrivate.h"


struct Class_140A6A550;
struct Class_1419D0A00;
struct D2FoundPlaceStrc;
struct D2InventoryStrc;
struct Object_140476AE0;
struct Object_1404C78E0;
struct Object_1404C8340;
struct Object_1404D13B0;
struct Object_1404D13B0_1;
struct Object_1404D13B0_2;
struct Object_1404D13B0_3;
struct Object_1404D13B0_4;
struct Object_1404D1610;
struct Object_1404D1630;
struct Object_1404D1770;
struct Object_1404D1C10_1;
struct Object_1404D1D80;
struct Object_1404D1D80_2;
struct Object_1404D1D80_3;
struct Object_1404D1D80_5;
struct Object_1404D1D80_6;
struct Object_1404D2370;
struct Object_1404D2440;
struct Object_1404D2440_1;
struct Object_1404D24E0;
struct Object_1404D2760;
struct Object_1404D2760_1;
struct Object_1404D27F0;
struct Object_1404D2850;
struct Object_1404D28A0;
struct Object_1404D2940;
struct Object_1404D2940_1;
struct Object_1404D2940_2;
struct Object_1404D2940_3;
struct Object_1404D2940_5;
struct Object_1404D2940_6;
struct Object_1404D2BA0;
struct Object_1404D2BA0_1;
struct Object_1404D2BA0_2;
struct Object_1404D2DB0;
struct Object_1404D2DB0_1;
struct Object_1404D3960;
struct Object_1404D3A20;
struct Object_1404D3B50;
struct Object_1404D3CB0;
struct Object_1404D3CB0_1;
struct Object_1404D3CB0_2;
struct Object_1404D3D80;
struct Object_1404D3DE0;
struct Object_1404D3EE0;
struct Object_1404D3EE0_1;
struct Object_1404D3F90;
struct Object_1404D3F90_1;
struct Object_1404D3F90_2;
struct Object_1404D3F90_3;
struct Object_1404D43A0;
struct Object_1404D43A0_10;
struct Object_1404D43A0_11;
struct Object_1404D43A0_1;
struct Object_1404D43A0_2;
struct Object_1404D43A0_3;
struct Object_1404D43A0_4;
struct Object_1404D43A0_5;
struct Object_1404D43A0_6;
struct Object_1404D43A0_7;
struct Object_1404D43A0_9;
struct Object_1404D47E0;
struct Object_1404D47E0_1;
struct Object_1404D47E0_2;
struct Object_1404D4D70;
struct Object_1404D4D70_1;
struct Object_14051E700;
struct Object_1405E7AB0;
struct Object_1405E7AE0;
struct Object_140A6A010;
struct Object_141999890;
struct Object_141999910;
struct Object_141999A30_2;
struct Object_1419FA800;
struct Object_1419FA850;
struct Object_1419FA980;
struct Object_1419FAAF0;
struct Pair_1404D1D80;
struct Pos_140A6A010;
struct PropertyStore;
struct Result_140335510;
struct Result_14041C7D0;
struct Slot_1404D1830;
struct Value_140F540B0;


struct Class_140A6A550
{
    bool operator!=(void*);   // 0x0000000140A6A550
    void* _unk0x00[1];
};
struct Class_1419D0A00
{
    Result_14041C7D0 sub_00000001419D0A00(unsigned int, void*);   // 0x00000001419D0A00
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
struct D2FoundPlaceStrc
{
    ~D2FoundPlaceStrc();   // 0x00000001404C8680
    void* _unk0x00[1];
};
struct Object_140476AE0
{
    Object_140476AE0(void*);   // 0x0000000140476AE0
    Object_140476AE0(const Object_140476AE0&);
    int _unk0x00[5];
};
struct Object_1404C8340
{
    char _unk0x00[0x18];
};
struct Object_1404D13B0
{
    long long _unk0x00[3];
};
struct Object_1404D13B0_1
{
    Object_1404D13B0_1() = default; Object_1404D13B0_1(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    int _unk0x10, _unk0x14, _unk0x18;
};
struct Object_1404D13B0_2
{
    void* _unk0x00[2];
};
struct Object_1404D13B0_3
{
    int _unk0x00[7];
};
struct Object_1404D13B0_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1404D1610
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1404D1630
{
    char _unk0x00[0x8];
    bool b08;                               // 0x08
};
struct Object_1404D1770
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1404D1C10_1
{
    Object_1404D1C10_1();
    void* _unk0x00[3];
};
struct Object_1404D1D80
{
    unsigned char n00;                  // 0x00
};
struct Object_1404D1D80_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1404D1D80_3
{
    int n00;                            // 0x00
    char _unk0x04[0x18];
};
struct Object_1404D1D80_5
{
    long long _unk0x00[98];
};
struct Object_1404D1D80_6
{
    Object_1404D1D80_6();
    void* _unk0x00[5];
};
struct Object_1404D2370
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[2];
};
struct Object_1404D2440
{
    int _unk0x00[7];
};
struct Object_1404D2440_1
{
    int _unk0x00[7];
};
struct Object_1404D24E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1404D2760
{
    int _unk0x00[7];
};
struct Object_1404D2760_1
{
    int _unk0x00[7];
};
struct Object_1404D27F0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1404D2850
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1404D28A0
{
    void* _unk0x00[2];
};
struct Object_1404D2940
{
    long long _unk0x00[2];
};
struct Object_1404D2940_1
{
    long long _unk0x00[132];
};
struct Object_1404D2940_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x14];
};
struct Object_1404D2940_3
{
    long long _unk0x00[3];
};
struct Object_1404D2940_5
{
    long long _unk0x00[2];
};
struct Object_1404D2940_6
{
    long long _unk0x00[2];
};
struct Object_1404D2BA0
{
    void* _unk0x00[2];
};
struct Object_1404D2BA0_1
{
    void* _unk0x00[2];
};
struct Object_1404D2BA0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int n0C;                            // 0x0C
};
struct Object_1404D2DB0
{
    int n00;                            // 0x00
    char _unk0x04[0x18];
};
struct Object_1404D2DB0_1
{
    char _unk0x00[0x2C];
    char n2C;                           // 0x2C
};
struct Object_1404D3960
{
    char _unk0x00[0x10];
};
struct Object_1404D3A20
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1404D3B50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_1404D3CB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_1404D3CB0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1404D3CB0_2
{
    void* _unk0x00[2];
};
struct Object_1404D3D80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
};
struct Object_1404D3DE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_1404D3EE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_1404D3EE0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_1404D3F90
{
    void* p00;                          // 0x00
};
struct Object_1404D3F90_1
{
    Object_1404D3F90* p00;              // 0x00
    Object_1404D3F90_3* p08;            // 0x08
    void* p10;                          // 0x10
};
struct Object_1404D3F90_2
{
    long long _unk0x00[98];
};
struct Object_1404D3F90_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1404D43A0
{
    void* p00;                          // 0x00
    Object_1404D43A0_1* p08;            // 0x08
    Object_1404D43A0_2* p10;            // 0x10
    Object_1404D43A0_3* p18;            // 0x18
    Object_1404D43A0_4* p20;            // 0x20
};
struct Object_1404D43A0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1404D43A0_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
};
struct Object_1404D43A0_11
{
    int _unk0x00[7];
};
struct Object_1404D43A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1404D43A0_3
{
    void* p00;                          // 0x00
};
struct Object_1404D43A0_4
{
    void* p00;                          // 0x00
};
struct Object_1404D43A0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_1404D43A0_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xF];
};
struct Object_1404D43A0_7
{
    void* _unk0x00[2];
};
struct Object_1404D43A0_9
{
    Object_1404D43A0_10 a00[32];
};
struct Object_1404D47E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};
struct Object_1404D47E0_1
{
    long long _unk0x00[2];
};
struct Object_1404D47E0_2
{
    void* _unk0x00[2];
};
struct Object_1404D4D70
{
    char _unk0x00[0x10];
};
struct Object_1404D4D70_1
{
    Object_1404D4D70* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Pair_1404D1D80
{
    unsigned char n00;
    unsigned char n01;
};
struct Pos_140A6A010
{
    Pos_140A6A010();   // 0x0000000140A6A010
    // iblis: differs a constructor
    int a;
    int b;
    int c;
    int d;
};
struct Result_140335510
{
    ~Result_140335510();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Result_14041C7D0
{
    Result_14041C7D0(const Result_14041C7D0&);   // 0x0000000140476A80
    ~Result_14041C7D0();   // 0x000000014041C7D0
    // iblis: differs a destructor
    void* _unk0x00[3];
};
struct Slot_1404D1830
{
    int n00;
    int n04;
    unsigned char n08;
    Pos_140A6A010 tC;
};
struct Value_140F540B0
{
    Value_140F540B0();   // 0x0000000140F540B0
    // iblis: differs a constructor
    ~Value_140F540B0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};

extern int g_0000000149D5FFF0;   // 0x0000000149D5FFF0
extern char g_0000000149D5FA60[];   // 0x0000000149D5FA60
extern char g_0000000149D5FC70[];   // 0x0000000149D5FC70
extern void* g_000000014995DB70;   // 0x000000014995DB70
extern void* g_000000014995DB60;   // 0x000000014995DB60
extern void* g_000000014995DB68;   // 0x000000014995DB68
extern char g_0000000149D60000[];   // 0x0000000149D60000
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000145C0A9B4[];   // 0x0000000145C0A9B4

namespace By_D1D80
{
Object_1404D1D80_6 sub_00000001404D3B50(void*, void*, void*, void*, void*);   // 0x00000001404D3B50
// iblis: differs it returns the record by value
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950

static int sub_00000001404D26D0();
static void* sub_00000001404D2760(int nArg1);
static int sub_00000001404D27F0(int nArg1);
static bool sub_00000001404D2850(Object_1404D2850* pArg1);
static void* sub_00000001404D28A0(void* pArg1, int nArg2);
void* sub_00000001404D2940(void* pArg1, int nArg2);
int sub_00000001404D2BA0(Object_1404D2BA0_2* pArg1);
static void sub_00000001404D2DB0();
static int sub_00000001404D2EA0(int nArg1, int nArg2);
void* sub_00000001404D3B50(Object_1404D3B50* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6);
bool sub_00000001404D3F90(Object_1404D3F90_1* pArg1, void* pArg2);
void sub_00000001404D43A0(Object_1404D43A0* pArg1, void* pArg2);


// 0x00000001404D13B0
void sub_00000001404D13B0(int nArg1, unsigned char nArg2, int nArg3, int nArg4)
{
    sub_00000001404D2300(nArg1);
    Object_1404D13B0 tLocal1;
    sub_00000001404D28A0(&tLocal1, nArg4);
    Object_1404D13B0_1 tLocal2;
    tLocal2.n00 = nArg3;
    tLocal2.n04 = nArg4;
    tLocal2.n08 = nArg2;
    Object_1404D13B0_2 tLocal3;
    sub_00000001404C78E0((Object_1404C78E0*)(&tLocal1), &tLocal2.n0C, sub_0000000140A6A010((Object_140A6A010*)(&tLocal3)));
    *(Object_1404D13B0_3*)sub_00000001404D2760(nArg1) = *(Object_1404D13B0_3*)(&tLocal2);
    int nLocal4 = nArg1 << 16 | nArg2 << 15 | *(unsigned short*)&nArg3;
    int nLocal5 = nArg4;
    if (!sub_0000000140336790())
    {
        MSG_SendTwoDwords(72, nLocal4, nLocal5);
    }
    int nLocal6 = 0;
    for (; nLocal6 < 16; ++nLocal6)
    {
        if (nLocal6 != nArg1 && sub_00000001404D1570(nLocal6) == sub_00000001404D1570(nArg1) && ((Object_1404D13B0_4*)sub_00000001404D2760(nLocal6))->n04 == ((Object_1404D13B0_4*)sub_00000001404D2760(nArg1))->n04)
        {
            sub_00000001404D2300(nLocal6);
        }
    }
    ((D2FoundPlaceStrc*)(&tLocal1))->D2FoundPlaceStrc::~D2FoundPlaceStrc();
}

// 0x00000001404D1570
int sub_00000001404D1570(int nArg1)
{
    int nLocal1 = *(int*)sub_00000001404D2760(nArg1);
    if (sub_0000000140336790())
    {
        UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
        if (pLocal2 && nLocal1 == 359)
        {
            void* pLocal3 = sub_00000001409D4A50(pLocal2, 219, -1);
            if (pLocal3 && sub_00000001409D7780(pLocal3) > 0)
                nLocal1 = 219;
            else
                nLocal1 = 220;
        }
    }
    return nLocal1;
}

// 0x00000001404D1610
int sub_00000001404D1610(int nArg1)
{
    return ((Object_1404D1610*)sub_00000001404D2760(nArg1))->n04;
}

// 0x00000001404D1630
bool sub_00000001404D1630(int nArg1)
{
    return ((Object_1404D1630*)sub_00000001404D2760(nArg1))->b08;
}

// 0x00000001404D1650
bool SPELLSEL_SelectHotkey(int nArg1, unsigned char nArg2, int nArg3)
{
    bool bLocal1 = sub_00000001404D2EA0(nArg1, nArg3) ? true : false;
    if (bLocal1)
    {
        UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
        MSG_SendTwoDwords(60, (nArg2 ? 0x80000000 : 0) | nArg1, nArg3);
        D2PlayerDataStrc* pLocal4 = UnitGetPlayerInfo(pLocal2);
        if (nArg2)
        {
            SKILLS_SetLeftActiveSkill(pLocal2, nArg1, nArg3);
            if (pLocal4)
                (*(int*)&pLocal4->n210) = sub_0000000140367DA0();
        }
        else
        {
            SKILLS_SetRightActiveSkill(pLocal2, nArg1, nArg3);
            if (pLocal4)
                (*(int*)&pLocal4->n214) = sub_0000000140367DA0();
        }
    }
    return bLocal1;
}

// 0x00000001404D1770
unsigned char sub_00000001404D1770(int nArg1, unsigned char nArg2)
{
    if (!sub_00000001404D48B0((int*)sub_00000001404D2760(nArg1)) || sub_0000000140403D80())
        return 0;
    int nLocal1 = sub_00000001404D1570(nArg1);
    bool bLocal2 = sub_00000001404D1630(nArg1);
    int nLocal3 = ((Object_1404D1770*)sub_00000001404D2760(nArg1))->n04;
    if (nArg2)
    {
        nLocal1 = 0;
        nLocal3 = -1;
    }
    bool bLocal4 = SPELLSEL_SelectHotkey(nLocal1, bLocal2, nLocal3);
    if (bLocal4 && !bLocal2)
        g_0000000149D5FFF0 = nArg1;
    return bLocal4;
}

// 0x00000001404D1830
void sub_00000001404D1830(int nArg1, unsigned char nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    if (nArg5 && sub_0000000140336790())
    {
        ((Slot_1404D1830*)g_0000000149D5FC70)[nArg1 + sub_00000001404D26D0()] = Slot_1404D1830{ nArg3, nArg4, nArg2 };
        sub_00000001404D2DB0();
        return;
    }
    ((Slot_1404D1830*)g_0000000149D5FA60)[nArg1] = Slot_1404D1830{ nArg3, nArg4, nArg2 };
}

struct Object_1404D1950;
struct Object_1404D1950_1;
struct Object_1404D1950_2;
struct Object_1404D1950_3;
struct Object_1404D1950_3;
struct Object_1404D1950_5;
struct Object_1404D1950_3;
struct Object_1404D1950_7;
struct Object_1404D1950_3;
struct Object_1404D1950
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xF];
};
struct Object_1404D1950_1
{
    void* _unk0x00[2];
};
struct Object_1404D1950_2
{
    void* _unk0x00[2];
};
struct Object_1404D1950_3
{
    void* _unk0x00[2];
};
struct Object_1404D1950_5
{
    long long _unk0x00[3];
};
struct Object_1404D1950_7
{
    void* _unk0x00[2];
};
struct Class_140A6A550_inD1950
{
    bool operator!=(void*);   // 0x0000000140A6A550
    void* _unk0x00[1];
};
struct D2FoundPlaceStrc_inD1950
{
    ~D2FoundPlaceStrc_inD1950();   // 0x00000001404C8680
    void* _unk0x00[1];
};
void* Get(void*);   // 0x00000001404CE340
bool sub_00000001404D2850(Object_1404D1950_3);   // 0x00000001404D2850
void* sub_00000001404D28A0(void*, int);   // 0x00000001404D28A0
void* sub_00000001404D2940(void*, int);   // 0x00000001404D2940
int sub_00000001404D2BA0(void*);   // 0x00000001404D2BA0
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
struct alignas(16) Frame_1404D1950_1
{
    Object_1404D1950_3 tLocal4;
};
bool operator!=(const Object_1404D1950_3&, const Object_1404D1950_3&);   // 0x0000000140A6A550
// iblis: differs its types are the ones of the function below

bool sub_00000001404D2850(Object_1404D2BA0_1);   // 0x00000001404D2850
// 0x00000001404D1950
void sub_00000001404D1950()
{
    Frame_1404D1950_1 tFrame1;
    int nLocal1 = 0;
    for (; (unsigned long long)(long long)nLocal1 < 32; ++nLocal1)
    {
        if (((int*)g_0000000149D60000)[nLocal1] == 2)
        {
            Object_1404D1950_1 tLocal2;
            sub_00000001404D2940(&tLocal2, ((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n00);
            Object_1404D1950_2 tLocal3;
            if (((Class_140A6A550_inD1950*)(&tLocal2))->operator!=(sub_0000000140A6A010((Object_140A6A010*)(&tLocal3))))
            {
                *(Object_1404D1950_3*)(&((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n0C) = *(Object_1404D1950_3*)(&tLocal2);
                ((int*)g_0000000149D60000)[nLocal1] = 1;
            }
        }
        if (((int*)g_0000000149D60000)[nLocal1] == 1)
        {
            tFrame1.tLocal4 = *(Object_1404D1950_3*)(&((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n0C);
            int nLocal5 = sub_00000001404D2BA0(&tFrame1.tLocal4);
            if (nLocal5 != -1)
            {
                ((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n04 = nLocal5;
                ((int*)g_0000000149D60000)[nLocal1] = 3;
            }
        }
        if (((int*)g_0000000149D60000)[nLocal1] == 3 && ((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n04 != -1)
        {
            Object_1404D1950_5 tLocal6;
            sub_00000001404D28A0(&tLocal6, ((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n04);
            if (HasValue(&tLocal6))
            {
                void* pLocal8;
                if (sub_00000001404D2850(*(Object_1404D1950_3*)Get(&tLocal6)))
                {
                    Object_1404D1950_3 tLocal7;
                    tLocal7 = *(Object_1404D1950_3*)Get(&tLocal6);
                    pLocal8 = &tLocal7;
                }
                else
                {
                    Object_1404D1950_7 tLocal9;
                    pLocal8 = sub_0000000140A6A010((Object_140A6A010*)(&tLocal9));
                }
                void* pLocal10 = pLocal8;
                Object_1404D1950_3 tLocal11;
                tLocal11 = *(Object_1404D1950_3*)pLocal10;
                if (*(const Object_1404D1950_3*)&((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n0C != *(const Object_1404D1950_3*)&tLocal11)
                {
                    *(Object_1404D1950_3*)(&((Object_1404D1950*)g_0000000149D5FC70)[nLocal1].n0C) = tLocal11;
                }
            }
            ((D2FoundPlaceStrc_inD1950*)(&tLocal6))->D2FoundPlaceStrc_inD1950::~D2FoundPlaceStrc_inD1950();
        }
    }
}

// 0x00000001404D1C10
void sub_00000001404D1C10(unsigned int nArg1)
{
    void* pLocal1 = sub_0000000140367FA0(nArg1);
    unsigned char nLocal2 = (unsigned char)GameIsSinglePlayer();
    Result_14041C7D0 tSave((const Result_14041C7D0&)(nLocal2 ? ((Class_1419D0A00*)Get())->sub_00000001419D0A00(nArg1, pLocal1) : ((Class_1419D0A00*)Get())->sub_00000001419D0A00(nArg1, (void*)g_000000014995DB70)));
    sub_00000001404D3600(&tSave, sub_00000001404D3A80(&pLocal1, &nLocal2, &tSave));
    sub_00000001404D2DB0();
}

// 0x00000001404D1D80
void sub_00000001404D1D80(unsigned int nArg1)
{
    void* pLocal1 = sub_0000000140367FA0(nArg1);
    Pair_1404D1D80 nLocal2;
    sub_00000001403680D0(&nLocal2, nArg1);
    Object_1404D1D80* pLocal3 = (Object_1404D1D80*)sub_00000001404D3A20((Object_1404D3A20*)sub_00000001404D35F0(&nLocal2));
    Object_1404D1D80_2* pLocal4 = (Object_1404D1D80_2*)sub_00000001404D39F0(sub_00000001404D35F0(&nLocal2));
    void* pLocal5 = sub_000000014051D4C0();
    int nLocal6 = pLocal3->n00;
    unsigned char nLevel = pLocal4->n00;
    sub_000000014051E700((Object_14051E700*)pLocal5, nLevel, &((Object_1404D1D80_3*)g_0000000149D5FC70)[0], nLocal6);
    int nLocal8 = 0;
    sub_00000001404D3900(g_0000000149D60000, (void*)32, &nLocal8);
    unsigned char nLocal9 = (unsigned char)GameIsSinglePlayer();
    Result_14041C7D0 tSave((const Result_14041C7D0&)(nLocal9 ? ((Class_1419D0A00*)Get())->sub_00000001419D0A00(nArg1, pLocal1) : ((Class_1419D0A00*)Get())->sub_00000001419D0A00(nArg1, (void*)g_000000014995DB70)));
    void* pLocal17 = nLocal9 ? g_000000014995DB60 : g_000000014995DB68;
    Object_1404D1D80_5 tLocal18;
    sub_0000000140BCB050(&tLocal18, (void*)780, pLocal1, !nLocal9 && !sub_0000000140336690() ? c_str((void*)&(const Value_140F540B0&)Value_140F540B0()) : 0, pLocal17);
    bool bWarn = !nLocal9 && !sub_0000000140336690();
    sub_00000001404D3680(&tSave, By_D1D80::sub_00000001404D3B50(&tLocal18, &bWarn, &nLocal9, &pLocal1, &pLocal17));
    unsigned char nLocal20 = 0;
    int nLocal21 = 0;
    for (; (unsigned long long)(long long)nLocal21 < 32; ++nLocal21)
    {
        if (((Object_1404D1D80_3*)g_0000000149D5FC70)[nLocal21].n00 == 359)
        {
            nLocal20 = 1;
            break;
        }
    }
    for (int nSlot = 0; (unsigned long long)(long long)nSlot < 32; ++nSlot)
    {
        if (((Object_1404D1D80_3*)g_0000000149D5FC70)[nSlot].n00 == 220 || ((Object_1404D1D80_3*)g_0000000149D5FC70)[nSlot].n00 == 219)
        {
            if (nLocal20)
            {
                sub_00000001404D47E0((Object_1404D47E0*)((Object_1404D1D80_3*)g_0000000149D5FC70 + nSlot));
                ((int*)g_0000000149D60000)[nSlot] = 3;
            }
            else
            {
                ((Object_1404D1D80_3*)g_0000000149D5FC70)[nSlot].n00 = 359;
                nLocal20 = 1;
            }
        }
        if (((Object_1404D1D80_3*)g_0000000149D5FC70)[nSlot].n00 < 0 || ((Object_1404D1D80_3*)g_0000000149D5FC70)[nSlot].n00 >= DataTablesGetNumSkills(pLocal4->n00))
        {
            sub_00000001404D47E0((Object_1404D47E0*)((Object_1404D1D80_3*)g_0000000149D5FC70 + nSlot));
            ((int*)g_0000000149D60000)[nSlot] = 3;
        }
    }
    sub_00000001404D2DB0();
}

// 0x00000001404D2280
int sub_00000001404D2280(unsigned int nArg1)
{
    if (nArg1 >= 14 && nArg1 <= 21)
        return nArg1 - 14;
    if (nArg1 >= 46 && nArg1 <= 53)
        return nArg1 - 38;
    return -1;
}

// 0x00000001404D22C0
int sub_00000001404D22C0(int nArg1)
{
    if (nArg1 >= 0 && nArg1 < 8)
        return nArg1 + 14;
    if (nArg1 >= 8 && nArg1 < 16)
        return nArg1 + 38;
    return 69;
}

// 0x00000001404D2300
void sub_00000001404D2300(int nArg1)
{
    if (sub_00000001404D48B0((int*)sub_00000001404D2760(nArg1)))
    {
        sub_00000001404D47E0((Object_1404D47E0*)(sub_00000001404D2760(nArg1)));
        int nLocal1 = nArg1 << 16 | 0xFFFF;
        int nLocal2 = -1;
        if (!sub_0000000140336790())
        {
            MSG_SendTwoDwords(72, nLocal1, nLocal2);
        }
    }
}

// 0x00000001404D2370
int sub_00000001404D2370(unsigned char nArg1, int nArg2, int nArg3)
{
    if (nArg2 == -1)
    {
        return -1;
    }
    if (sub_0000000140336790() && (nArg2 == 220 || nArg2 == 219))
    {
        nArg2 = 359;
    }
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        void* pLocal2 = sub_00000001404D2760(nLocal1);
        Object_1404D2370 tLocal3;
        tLocal3.n00 = nArg2;
        tLocal3.n04 = nArg3;
        tLocal3.n08 = nArg1;
        sub_0000000140A6A010(&tLocal3.n0C);
        if (sub_00000001404D3EE0((Object_1404D3EE0*)pLocal2, (Object_1404D3EE0_1*)(&tLocal3)))
        {
            return nLocal1;
        }
    }
    return -1;
}

// 0x00000001404D2440
void sub_00000001404D2440()
{
    int nLocal1 = 0;
    for (; (unsigned long long)(long long)nLocal1 < 16; ++nLocal1)
    {
        sub_00000001404D47E0((Object_1404D47E0*)((Object_1404D2440*)g_0000000149D5FA60 + nLocal1));
    }
    int nLocal2 = 0;
    for (; (unsigned long long)(long long)nLocal2 < 32; ++nLocal2)
    {
        sub_00000001404D47E0((Object_1404D47E0*)((Object_1404D2440_1*)g_0000000149D5FC70 + nLocal2));
        ((int*)g_0000000149D60000)[nLocal2] = 3;
    }
}

// 0x00000001404D24E0
void sub_00000001404D24E0(int nArg1)
{
    if (CUNIT_IsPlayerDeadOrMissing(UnitGetControlIndex()) || nArg1 == 0)
        return;
    int nLocal1 = sub_00000001404D38A0((Object_1404D38A0*)(&nArg1));
    nArg1 = sub_00000001404AA320(&nArg1);
    int nLocal2 = -1;
    int nLocal3 = g_0000000149D5FFF0 + nLocal1;
    for (int nLocal4 = 0; nLocal4 < 16; ++nLocal4)
    {
        nLocal3 &= 15;
        if (sub_00000001404D48B0((int*)sub_00000001404D2760(nLocal3)) && !((Object_1404D24E0*)sub_00000001404D2760(nLocal3))->n08 && sub_00000001404D27F0(nLocal3))
        {
            nLocal2 = nLocal3;
            --nArg1;
            if (nArg1 == 0)
                break;
        }
        nLocal3 += nLocal1;
    }
    if (nLocal2 != -1)
        ((bool(*)(int, unsigned char))sub_00000001404D1770)(nLocal2, 0);
}

// 0x00000001404D25F0
void sub_00000001404D25F0()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    for (D2SkillStrc* pLocal2 = UNITS_GetStartSkill(pLocal1); pLocal2; pLocal2 = (D2SkillStrc*)SKILLS_GetNextSkill(pLocal2))
    {
        D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal2);
        if (((unsigned char*)&pLocal3->anFlags)[4] & gdwBitMasks[4] && sub_00000001409D7780(pLocal2) <= 0)
        {
            for (int nLocal4 = 0; nLocal4 < 16; ++nLocal4)
            {
                if (*(int*)sub_00000001404D2760(nLocal4) == pLocal3->n00)
                    sub_00000001404D2300(nLocal4);
            }
        }
    }
}

// 0x00000001404D26D0
static int sub_00000001404D26D0()
{
    unsigned char nLocal1 = sub_0000000142A47E70(sub_0000000140452060()) ? true : false;
    PropertyStore* pLocal2;
    int nLocal3 = !sub_000000014036B040() && (pLocal2 = UISystem::GetPropertyStore(), sub_000000014040C970(pLocal2, (void*)-948060985116032494LL)) && nLocal1 ? 16 : 0;
    return nLocal3;
}

// 0x00000001404D2760
static void* sub_00000001404D2760(int nArg1)
{
#line 51 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\spellsel.cpp"
    BC_ASSERT_TEXT(nArg1 >= 0 && nArg1 < 16, "index >= 0 && index < MAX_HOTKEYS");
    if (sub_0000000140336790())
    {
        return (Object_1404D2760*)g_0000000149D5FC70 + (nArg1 + sub_00000001404D26D0());
    }
    return (Object_1404D2760_1*)g_0000000149D5FA60 + nArg1;
}

// 0x00000001404D27F0
static int sub_00000001404D27F0(int nArg1)
{
    if (!sub_00000001404D48B0((int*)sub_00000001404D2760(nArg1)))
    {
        return 0;
    }
    int nLocal1 = sub_00000001404D1570(nArg1);
    int nLocal2 = ((Object_1404D27F0*)sub_00000001404D2760(nArg1))->n04;
    return sub_00000001404D2EA0(nLocal1, nLocal2);
}

// 0x00000001404D2850
static bool sub_00000001404D2850(Object_1404D2850* pArg1)
{
    bool bLocal1 = false;
    if (pArg1->n00 == 0 && pArg1->n04 == 0)
        bLocal1 = true;
    else if (pArg1->n00 == 1)
        bLocal1 = true;
    return bLocal1;
}

// 0x00000001404D28A0
static void* sub_00000001404D28A0(void* pArg1, int nArg2)
{
    Object_1404C8340 tLocal1;
    sub_00000001404C8340(&tLocal1);
    if (nArg2 != -1)
    {
        void* pLocal2 = UnitGetFromId(nArg2, 4);
        if (pLocal2)
        {
            Object_1404D28A0 tLocal3;
            sub_00000001404C53D0(&tLocal1, sub_0000000140A6A180((Object_140A6A180*)(&tLocal3), (UNIT*)pLocal2));
        }
    }
    sub_00000001404D3CB0((Object_1404D3CB0*)pArg1, (Object_1404D3CB0_1*)(&tLocal1));
    sub_00000001404C8680(&tLocal1);
    return pArg1;
}

// 0x00000001404D2940
void* sub_00000001404D2940(void* pArg1, int nArg2)
{
    Object_1404D2940 tLocal1;
    sub_0000000140A6A010(&tLocal1);
    void* pLocal2 = UnitGetControl(UnitGetControlIndex());
    if (pLocal2)
    {
        Object_1404D2940_1 tLocal3;
        sub_00000001404D3C80(&tLocal3);
        int nLocal4 = 0;
        for (; (unsigned long long)(long long)nLocal4 < 32; ++nLocal4)
        {
            if (((Object_1404D2940_2*)g_0000000149D5FC70)[nLocal4].n00 == nArg2 && ((Object_1404D2940_2*)g_0000000149D5FC70)[nLocal4].n04 != -1)
            {
                Object_1404D2940_3 tLocal5;
                sub_00000001404D28A0(&tLocal5, ((Object_1404D2940_2*)g_0000000149D5FC70)[nLocal4].n04);
                if (HasValue(&tLocal5))
                {
                    sub_00000001404D4D70((Object_1404D4D70_1*)(&tLocal3), sub_00000001404CE340(&tLocal5));
                }
                sub_00000001404C8680(&tLocal5);
            }
        }
        D2SkillStrc* pLocal6 = (D2SkillStrc*)UNITS_GetStartSkill((UNIT*)pLocal2);
        for (; pLocal6; pLocal6 = (D2SkillStrc*)SKILLS_GetNextSkill(pLocal6))
        {
            if (sub_00000001409D54B0(pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\spellsel.cpp", 114) == nArg2 && pLocal6->nOwnerGUID != -1)
            {
                void* pLocal7 = UnitGetFromId(pLocal6->nOwnerGUID, 4);
                if (pLocal7)
                {
                    Object_1404D2940_5 tLocal8;
                    sub_0000000140A6A180((Object_140A6A180*)(&tLocal8), pLocal7);
                    if (sub_00000001404D3960((Object_1404D3960*)(sub_00000001404D4CC0(&tLocal3)), sub_00000001404D4D30(&tLocal3), &tLocal8) == sub_00000001404D4D30(&tLocal3))
                    {
                        *(Object_1404D2940_6*)(&tLocal1) = *(Object_1404D2940_6*)(&tLocal8);
                        break;
                    }
                }
            }
        }
        sub_00000001404D3EA0(&tLocal3);
    }
    *(Object_1404D2940_6*)pArg1 = *(Object_1404D2940_6*)(&tLocal1);
    return pArg1;
}

// 0x00000001404D2BA0
int sub_00000001404D2BA0(Object_1404D2BA0_2* pArg1)
{
    int nLocal1 = -1;
    Object_1404D2BA0 tLocal3;
    void* pLocal2 = sub_0000000140A6A010((Object_140A6A010*)(&tLocal3));
    void* pLocal4 = pArg1;
    if (((Class_140A6A550*)pLocal4)->operator!=(pLocal2) && ((bool(*)(Object_1404D2BA0_1))sub_00000001404D2850)(*(Object_1404D2BA0_1*)pArg1))
    {
        void* pLocal5 = UnitGetControl(UnitGetControlIndex());
        if (pLocal5)
        {
            void* pLocal6 = UnitGetInventoryEx((UNIT*)pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\spellsel.cpp", 140);
            if (pLocal6)
            {
                void* pLocal7 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal6);
                while (pLocal7)
                {
                    void* pLocal8 = INVENTORY_UnitIsItem((UNIT*)pLocal7);
                    int nLocal9 = sub_0000000140A725A0((UNIT*)pLocal7);
                    if (!pArg1->n00 && nLocal9 == 1)
                    {
                        if (ItemGetInvPage((UNIT*)pLocal8) == pArg1->n04 && pArg1->n08 == UnitGetGameX((UNIT*)pLocal8) && pArg1->n0A == UnitGetGameY((UNIT*)pLocal8))
                        {
                            nLocal1 = UnitGetIdEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\spellsel.cpp", 155);
                        }
                    }
                    else
                    {
                        if (pArg1->n00 == 1 && (nLocal9 == 3 || nLocal9 == 4))
                        {
                            int nLocal10 = ItemGetBodyLoc((UNIT*)pLocal8);
                            if (pArg1->n0C == nLocal10)
                            {
                                nLocal1 = UnitGetIdEx((UNIT*)pLocal8, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\spellsel.cpp", 164);
                            }
                        }
                    }
                    pLocal7 = ItemGetNextItem((UNIT*)pLocal7);
                }
            }
        }
    }
    return nLocal1;
}

// 0x00000001404D2DB0
static void sub_00000001404D2DB0()
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\spellsel.cpp", 183);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal1);
    void* pLocal4 = sub_00000001403A8AB0(sub_000000014051D4C0());
    sub_00000001405E7AB0((Object_1405E7AB0*)pLocal4);
    int nLocal5 = 0;
    for (; (unsigned long long)(long long)nLocal5 < 32; ++nLocal5)
    {
        int nLocal6 = ((Object_1404D2DB0*)g_0000000149D5FC70)[nLocal5].n00;
        if (nLocal6 != -1)
        {
            int nLocal7 = ((Object_1404D2DB0_1*)SKILLS_GetSkillsTxtRecord(nLocal3, nLocal6))->n2C;
            if (nLocal7 != -1 && nLocal2 != nLocal7)
            {
                sub_00000001405E7AE0((Object_1405E7AE0*)pLocal4, nLocal7);
            }
        }
    }
}

// 0x00000001404D2EA0
static int sub_00000001404D2EA0(int nArg1, int nArg2)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = sub_00000001409D4A50(pLocal1, nArg1, nArg2);
    if (!pLocal2)
    {
        return 0;
    }
    if (!sub_00000001409D5A90(pLocal1, pLocal2))
    {
        return 0;
    }
    return 1;
}

// 0x00000001404D3960
void* sub_00000001404D3960(Object_1404D3960* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (ITEM_LOCATION_EQUALS(pArg1, pArg3))
        {
            break;
        }
    }
    return pArg1;
}

// 0x00000001404D3A20
void* sub_00000001404D3A20(Object_1404D3A20* pArg1)
{
    return sub_00000001404D39D0(&pArg1->n01);
}

// 0x00000001404D3B50
void* sub_00000001404D3B50(Object_1404D3B50* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    pArg1->p20 = pArg6;
    return pArg1;
}

// 0x00000001404D3CB0
void* sub_00000001404D3CB0(Object_1404D3CB0* pArg1, Object_1404D3CB0_1* pArg2)
{
    pArg1->n10 = pArg2->n10;
    if (pArg1->n10)
    {
        void* pLocal1 = pArg2;
        void* pLocal2 = operator new(16, &pArg1->n00);
        *(Object_1404D3CB0_2*)pLocal2 = *(Object_1404D3CB0_2*)sub_00000001404C7550(pLocal1);
    }
    return pArg1;
}

// 0x00000001404D3D80
void* sub_00000001404D3D80(Object_1404D3D80* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = -1;
    pArg1->n08 = 1;
    sub_0000000140A6A010(&pArg1->n0C);
    return pArg1;
}

// 0x00000001404D3DE0
void* sub_00000001404D3DE0(Object_1404D3DE0* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = -1;
    pArg1->n08 = 1;
    return pArg1;
}

// 0x00000001404D3EE0
bool sub_00000001404D3EE0(Object_1404D3EE0* pArg1, Object_1404D3EE0_1* pArg2)
{
    return pArg1->n00 == pArg2->n00 && pArg1->n04 == pArg2->n04 && pArg1->n08 == pArg2->n08;
}

// 0x00000001404D3F90
bool sub_00000001404D3F90(Object_1404D3F90_1* pArg1, void* pArg2)
{
    Object_1404D3F90_2 tLocal1;
    sub_0000000140BCB050(&tLocal1, (void*)780, pArg1->p00->p00, !pArg1->p08->n00 && !sub_0000000140336690() ? ((void*(*)(const Result_140335510&))c_str)(sub_0000000140F540B0()) : 0, pArg1->p08->n00 ? g_000000014995DB60 : g_000000014995DB68);
    bool nLocal2 = !pArg1->p08->n00 && !sub_0000000140336690();
    void* pLocal3 = sub_0000000141999910((Object_141999910*)pArg2, &tLocal1, (unsigned char)nLocal2);
    int nLocal4 = sub_00000001404D4890(pLocal3);
    sub_00000001419FA850((Object_1419FA850*)pLocal3, g_0000000145C0A9B4, 4);
    sub_00000001419FA980((Object_1419FA980*)pLocal3, g_0000000149D5FC70, 896, 4);
    ((void(*)(Object_141999890*, Object_140476AE0, unsigned char))sub_0000000141999CF0)((Object_141999890*)pArg2, Object_140476AE0(pArg1->p10), nLocal4 == 1 ? true : false);
    if (!pArg1->p08->n00 && !sub_0000000140336690())
    {
        void* pLocal5 = g_000000014995DB68;
        void* pLocal6 = pArg1->p00->p00;
        void* pLocal7 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal1);
        sub_0000000140BCB050(&tLocal1, pLocal7, pLocal6, 0, pLocal5);
        void* pLocal8 = GetSaveFile((Object_141999A30_2*)pArg2, &tLocal1, 1);
        if (pLocal8)
        {
            return sub_00000001419FADD0(pLocal8);
        }
    }
}

// 0x00000001404D43A0
void sub_00000001404D43A0(Object_1404D43A0* pArg1, void* pArg2)
{
    void* pLocal1 = GetSaveFile((Object_141999A30_2*)pArg2, pArg1->p00, pArg1->p08->n00);
    if (!pLocal1 && !pArg1->p10->n00)
    {
        sub_0000000140BCB050(pArg1->p00, (void*)780, pArg1->p18->p00, 0, pArg1->p20->p00);
        pLocal1 = GetSaveFile((Object_141999A30_2*)pArg2, pArg1->p00, pArg1->p08->n00);
    }
    if (pLocal1 && sub_00000001419FA800((Object_1419FA800*)pLocal1))
    {
        Object_1404D43A0_5 tLocal2;
        if (sub_00000001419FA7D0(pLocal1) == (void*)900)
        {
            tLocal2.n00 = 0;
            sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tLocal2, 4, 0);
            if (tLocal2.n00 == 1)
            {
                sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, g_0000000149D5FC70, 896, 4);
                int nLocal3 = 0;
                for (; (unsigned long long)(long long)nLocal3 < 32; ++nLocal3)
                {
                    if (((Object_1404D43A0_6*)g_0000000149D5FC70)[nLocal3].n04 != -1)
                    {
                        Object_1404D43A0_7 tLocal4;
                        tLocal4 = *(Object_1404D43A0_7*)(&((Object_1404D43A0_6*)g_0000000149D5FC70)[nLocal3].n0C);
                        if (!sub_00000001404D2850((Object_1404D2850*)(&tLocal4)))
                        {
                            sub_00000001404D47E0((Object_1404D47E0*)((Object_1404D43A0_6*)g_0000000149D5FC70 + nLocal3));
                            ((int*)g_0000000149D60000)[nLocal3] = 3;
                        }
                        else
                        {
                            ((int*)g_0000000149D60000)[nLocal3] = 1;
                        }
                    }
                    else
                    {
                        ((int*)g_0000000149D60000)[nLocal3] = 3;
                    }
                }
            }
            return;
        }
        Object_1404D43A0_9 tLocal5 = {};
        VectorConstructorIterator((long long)(&tLocal5), 12, 32, (void(*)(void*))sub_00000001404D3DE0);
        if (sub_00000001419FA7D0(pLocal1) == (void*)384)
        {
            sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tLocal5, 384, 0);
            int nLocal6 = 0;
            for (; (unsigned long long)(long long)nLocal6 < 32; ++nLocal6)
            {
                tLocal2.n04 = tLocal5.a00[nLocal6].n00;
                tLocal2.n08 = tLocal5.a00[nLocal6].n04;
                tLocal2.n0C = tLocal5.a00[nLocal6].n08;
                sub_0000000140A6A010((Object_140A6A010*)(&tLocal2.n10));
                *(Object_1404D43A0_11*)((Object_1404D43A0_6*)g_0000000149D5FC70 + nLocal6) = *(Object_1404D43A0_11*)(&tLocal2.n04);
                if (tLocal5.a00[nLocal6].n04 != -1)
                {
                    ((int*)g_0000000149D60000)[nLocal6] = 2;
                }
                else
                {
                    ((int*)g_0000000149D60000)[nLocal6] = 3;
                }
            }
        }
    }
}

// 0x00000001404D47E0
void sub_00000001404D47E0(Object_1404D47E0* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = -1;
    pArg1->n08 = 1;
    Object_1404D47E0_2 tLocal1;
    *(Object_1404D47E0_1*)(&pArg1->n0C) = *(Object_1404D47E0_1*)sub_0000000140A6A010(&tLocal1);
}

// 0x00000001404D48B0
bool sub_00000001404D48B0(int* pArg1)
{
    return *pArg1 != -1;
}

// 0x00000001404D4D70
void sub_00000001404D4D70(Object_1404D4D70_1* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (Object_1404D4D70*)sub_00000001404D37D0(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001404D4EA0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1404D4D70* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_00000001404D3700(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_00000001404D3700(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}

