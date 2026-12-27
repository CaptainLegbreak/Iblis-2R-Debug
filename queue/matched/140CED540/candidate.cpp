// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct D2InventoryStrc;
struct Object_1409F4B40;
struct Object_140A6A010;
struct Object_140A6A120;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140A72100_1;
struct Object_140C9ED20;
struct Object_140CFE2F0;
struct Object_140D10070_2;
struct Object_140D119C0_2;
struct Object_140D154D0_2;
struct Object_140D22540_2;
struct Object_140D22D30_2;
struct Object_140D32060_2;
struct Object_140D42820_2;
struct Object_140D47A10_2;
struct Object_140D4EFE0_2;
struct Object_140D4F620_2;
struct Object_140D506E0_2;
struct Object_140D70230_2;
struct Object_140D71C10_2;
struct Object_140D73FD0_2;
struct UNIT;
struct Object_140CED540;
struct Object_140CED540_1;
struct Object_140CED540_2;
struct Object_140CED540_3;
struct Object_140CED540_4;
struct Object_140CED540_5;
struct Object_140CED540_6;
struct Object_140CED540_7;
struct Object_140CED540_8;
struct Object_140CED540_9;
struct D2GameStrc;
struct Object_140CED540_11;
struct Object_140CED540_12;
struct Object_140CED540_13;
struct Object_140CED540_14;
struct Object_140CED540_15;
struct Object_140CED540_16;
struct Object_140CED540_17;
struct Object_140CED540_16;
struct Object_140CED540_19;
struct Object_140CED540_20;
struct Object_140CED540_21;
struct Object_140CED540_22;
struct Object_140CED540_23;
struct Object_140CED540_16;
struct Object_140CED540_25;
struct Object_140CED540_26;
struct Object_140CED540_27;
struct Object_140CED540_28;
struct Object_140CED540_29;
struct Object_140CED540_30;
struct Object_140CED540_31;
struct Object_140CED540_32;
struct Object_140CED540_33;
struct Object_140CED540_34;
struct Object_140CED540_35;
struct Object_140CED540_36;
struct Object_140CED540_37;
struct Object_140CED540_38;
struct Object_140CED540_39;
struct Object_140CED540_40;
struct Object_140CED540_41;
struct Object_140CED540_42;
struct Object_140CED540_43;
struct Object_140CED540_44;
struct Object_140CED540_45;
struct Object_140CED540_16;
struct Object_140CED540_16;
struct Object_140CED540_48;
struct Object_140CED540_49;
struct Object_140CED540_50;
struct Object_140CED540_51;
struct Object_140CED540_52;
struct Object_140CED540_53;
struct Object_140CED540_54;
struct Object_140CED540_55;
struct Object_140CED540_56;
struct Object_140CED540_57;
struct Object_140CED540_58;
struct Object_140CED540_59;
#pragma pack(push, 1)
struct Object_140CED540
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
};
#pragma pack(pop)
struct Object_140CED540_1
{
    void* _unk0x00[3];
};
struct Object_140CED540_2
{
    void* _unk0x00[3];
};
struct Object_140CED540_3
{
    void* _unk0x00[3];
};
struct Object_140CED540_4
{
    long long n00;                      // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_140CED540_5
{
    void* _unk0x00[4];
};
struct Object_140CED540_6
{
    void* _unk0x00[3];
};
struct Object_140CED540_7
{
    void* _unk0x00[3];
};
struct Object_140CED540_8
{
    void* _unk0x00[3];
};
struct Object_140CED540_9
{
    void* _unk0x00[3];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
};
struct Object_140CED540_11
{
    void* _unk0x00[3];
};
struct Object_140CED540_12
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    char _unk0x18[0x8];
};
#pragma pack(push, 1)
struct Object_140CED540_14
{
    int n00;                            // 0x00
    char _unk0x04[0x1];
};
#pragma pack(pop)
struct alignas(8) Object_140CED540_13
{
    Object_140CED540_14 a00[257];
    char _unk0x505[0x3];
};
struct Object_140CED540_15
{
    void* _unk0x00[4];
};
struct Object_140CED540_16
{
    void* _unk0x00[2];
};
struct Object_140CED540_17
{
    void* _unk0x00[2];
};
struct Object_140CED540_20
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CED540_19
{
    Object_140CED540_20 a00[1];
};
struct Object_140CED540_22
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x4];
};
struct Object_140CED540_21
{
    Object_140CED540_22 a00[1];
};
struct Object_140CED540_23
{
    void* _unk0x00[2];
};
struct Object_140CED540_26
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CED540_25
{
    Object_140CED540_26 a00[1];
};
struct alignas(8) Object_140CED540_27
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0x4];
};
struct Object_140CED540_28
{
    void* _unk0x00[2];
};
struct Object_140CED540_29
{
};
struct Object_140CED540_30
{
    void* _unk0x00[4];
};
struct Object_140CED540_31
{
    void* _unk0x00[32];
};
struct Object_140CED540_32
{
    void* _unk0x00[4];
};
struct Object_140CED540_33
{
    unsigned short n00;                 // 0x00
};
struct Object_140CED540_35
{
    void* _unk0x00[4];
};
struct Object_140CED540_34
{
    Object_140CED540_35 a00[16];
};
struct Object_140CED540_37
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CED540_36
{
    Object_140CED540_37 a00[1];
};
struct Object_140CED540_39
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0xE];
};
struct Object_140CED540_38
{
    Object_140CED540_39 a00[1];
};
struct Object_140CED540_40
{
    unsigned char n00;                  // 0x00
};
struct Object_140CED540_41
{
    unsigned char n00;                  // 0x00
};
struct Object_140CED540_42
{
    unsigned char n00;                  // 0x00
};
struct Object_140CED540_43
{
    unsigned char n00;                  // 0x00
};
struct Object_140CED540_44
{
    void* _unk0x00[6];
};
struct Object_140CED540_45
{
    void* _unk0x00[2];
};
struct Object_140CED540_48
{
    void* _unk0x00[3];
};
struct Object_140CED540_49
{
    void* _unk0x00[3];
};
struct Object_140CED540_51
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CED540_50
{
    Object_140CED540_51 a00[1];
};
struct Object_140CED540_53
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CED540_52
{
    Object_140CED540_53 a00[255];
    char _unk0xFF0[0x4];
};
struct Object_140CED540_55
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CED540_54
{
    Object_140CED540_55 a00[1];
};
struct Object_140CED540_57
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CED540_56
{
    Object_140CED540_57 a00[255];
    char _unk0xFF0[0x4];
};
struct Object_140CED540_59
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140CED540_58
{
    Object_140CED540_59 a00[1];
};

struct Class_140A6A550
{
    bool operator!=(void*);   // 0x0000000140A6A550
    void* _unk0x00[1];
};
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A6A010(Object_140A6A010*);   // 0x0000000140A6A010
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
void* INVENTORYGetHandItem(D2InventoryStrc*);   // 0x0000000140A6D450
// iblis: differs the types here are placeholders, and the code is the same
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
bool sub_0000000140A71E90(void*, Object_140A71E90_3*, Object_140A71E90*, void*);   // 0x0000000140A71E90
void sub_0000000140A72100(void*, Object_140A72100_1*, void*);   // 0x0000000140A72100
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20
bool sub_0000000140C664A0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C664A0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
int sub_0000000140CCD4F0(unsigned char);   // 0x0000000140CCD4F0
int sub_0000000140CCD530(unsigned int);   // 0x0000000140CCD530
int sub_0000000140CCD5A0(void*, UNIT*, UNIT*, int, unsigned char);   // 0x0000000140CCD5A0
bool sub_0000000140CF9A30(void*, void**, void**);   // 0x0000000140CF9A30
void* sub_0000000140CFE2C0(void*, void*);   // 0x0000000140CFE2C0
bool sub_0000000140CFE2F0(Object_140CFE2F0*, void*, void*);   // 0x0000000140CFE2F0
void* sub_0000000140CFEAB0(void*, void*, void*);   // 0x0000000140CFEAB0
void* sub_0000000140CFEBB0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000140CFEBB0
void* sub_0000000140CFEE80(void*, void*, void*, void*);   // 0x0000000140CFEE80
void* sub_0000000140CFF540(void*, void*, void*, void*);   // 0x0000000140CFF540
void* sub_0000000140D00BF0(void*, void*, void*, void*);   // 0x0000000140D00BF0
void* sub_0000000140D00CB0(void*, void*, void*, void*, void*);   // 0x0000000140D00CB0
void* sub_0000000140D02A10(void*, void*, void*, void*);   // 0x0000000140D02A10
void* sub_0000000140D04780(void*, void*, void*, void*);   // 0x0000000140D04780
void* sub_0000000140D052B0(void*, void*, void*, void*, void*);   // 0x0000000140D052B0
void* sub_0000000140D05EC0(void*, void*, void*, void*);   // 0x0000000140D05EC0
void* sub_0000000140D05F80(void*, void*, void*, void*);   // 0x0000000140D05F80
void* sub_0000000140D06130(void*, void*, void*, void*, void*);   // 0x0000000140D06130
void* sub_0000000140D09CA0(void*, void*, void*, void*);   // 0x0000000140D09CA0
void* sub_0000000140D09F50(void*, void*, void*, void*, void*);   // 0x0000000140D09F50
void* sub_0000000140D0A3A0(void*, void*, void*, void*);   // 0x0000000140D0A3A0
int sub_0000000140D10070(Object_140D10070_2*);   // 0x0000000140D10070
int sub_0000000140D119C0(Object_140D119C0_2*);   // 0x0000000140D119C0
int sub_0000000140D154D0(Object_140D154D0_2*);   // 0x0000000140D154D0
int sub_0000000140D22540(Object_140D22540_2*);   // 0x0000000140D22540
int sub_0000000140D22D30(Object_140D22D30_2*);   // 0x0000000140D22D30
int sub_0000000140D32060(Object_140D32060_2*);   // 0x0000000140D32060
int sub_0000000140D42820(Object_140D42820_2*);   // 0x0000000140D42820
int sub_0000000140D47A10(Object_140D47A10_2*);   // 0x0000000140D47A10
int sub_0000000140D4EFE0(Object_140D4EFE0_2*);   // 0x0000000140D4EFE0
int sub_0000000140D4F620(Object_140D4F620_2*);   // 0x0000000140D4F620
int sub_0000000140D506E0(Object_140D506E0_2*);   // 0x0000000140D506E0
int sub_0000000140D70230(Object_140D70230_2*);   // 0x0000000140D70230
int sub_0000000140D71C10(Object_140D71C10_2*);   // 0x0000000140D71C10
int sub_0000000140D73FD0(Object_140D73FD0_2*);   // 0x0000000140D73FD0
void sub_0000000140DD98E0(void*, void*, void*, int, int, int, int, int, int);   // 0x0000000140DD98E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

union Buf_tLocal1_n01
{
    unsigned char v;
    char a[8];
};

struct alignas(16) A16_tLocal43 { Object_140CED540_40 v; };

#pragma pack(push, 1)
struct Item_140CED540 { unsigned char n00; int n01; };
struct Command_140CED540 { unsigned char n00; unsigned char n01; int n02; unsigned char n06; Item_140CED540 a07[256]; };
#pragma pack(pop)
struct Spot_140CED540
{
    int n00; int n04; unsigned short n08; unsigned short n0A; int n0C;
};
bool operator!=(const Spot_140CED540&, const Spot_140CED540&);   // 0x0000000140A6A550
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct Triple_140CED540 { long long a00[3]; };
struct Grid_140CED540 { unsigned short a00[16][16]; };
struct Rect_140CED540 { int a00[8]; };

// 0x0000000140CED540
int Handle_CCMD_REARRANGE_INVENTORY(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4)
{
#line 7749 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((unsigned long long)(long long)nArg4 >= 7, "len >= __builtin_offsetof(blz::decay_t<decltype(command[0])>,items)");
#line 7750 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT((unsigned long long)(long long)nArg4 <= 0x507, "len <= sizeof(command)");
    Command_140CED540 command[1];
    memcpy(command, pArg3, (long long)nArg4);
#line 7752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
    D2_ASSERT_TEXT(((unsigned long long)(unsigned int)command->n06 + 1) * 5 + 7 == (long long)nArg4, "(size_t(command->count) + 1) * sizeof(decltype(blz::decay_t<decltype(command[0])>::items[0])) + __builtin_offsetof(blz::decay_t<decltype(command[0])>,items) == len");
    if (INVENTORYGetHandItem((D2InventoryStrc*)UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1E4A)) && UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1E4A) == command->n02)
    {
        Object_140CED540_1 tLocal3;
        return sub_0000000140D70230((Object_140D70230_2*)sub_0000000140D09CA0(&tLocal3, &pArg1, &pArg2, command));
    }
    if (StatsGetState_1409D1C80(pArg2, 54) || UnitIsDead((UNIT*)pArg2))
    {
        Object_140CED540_2 tLocal4;
        return sub_0000000140D32060((Object_140D32060_2*)sub_0000000140D02A10(&tLocal4, &pArg1, &pArg2, command));
    }
    Spot_140CED540 tLocal5[256];
    VectorConstructorIterator((long long)(tLocal5), 16, 256, (void(*)(void*))sub_0000000140A6A010);
    Spot_140CED540 tLocal6[256];
    VectorConstructorIterator((long long)(tLocal6), 16, 256, (void(*)(void*))sub_0000000140A6A010);
    unsigned long long nLocal7 = (unsigned long long)(unsigned int)command->n06 + 1;
    char tLocal35[256] = {};
    unsigned short tLocal8[16][16];
    memset(tLocal8, 255, 512);
    int nLocal9 = sub_0000000140CCD530(command->n01);
    if (nLocal9 == 255)
    {
        Object_140CED540_3 tLocal10;
        return sub_0000000140D73FD0((Object_140D73FD0_2*)sub_0000000140D0A3A0(&tLocal10, &pArg1, &pArg2, command));
    }
    long long tLocal11_n00;
    void* tLocal11_p08;
    void* tLocal11_p18;
    int tLocal11_n20;
    int tLocal11_n24;
    int tLocal11_n28;
    int tLocal11_n2C;
    tLocal11_p08 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, command->n02);
    if (tLocal11_p08 != pArg2)
    {
        switch (sub_0000000140CCD5A0(pArg1, (UNIT*)pArg2, (UNIT*)tLocal11_p08, nLocal9, 1))
        {
        case 0:
            break;
        case 3:
            Object_140CED540_5 tLocal12;
            return sub_0000000140D506E0((Object_140D506E0_2*)sub_0000000140D06130(&tLocal12, &pArg1, &pArg2, &nLocal9, command));
        case 2:
            Object_140CED540_6 tLocal13;
            return sub_0000000140D22540((Object_140D22540_2*)sub_0000000140D00BF0(&tLocal13, &pArg1, &pArg2, command));
        case 1:
            Object_140CED540_7 tLocal14;
            return sub_0000000140D119C0((Object_140D119C0_2*)sub_0000000140CFEE80(&tLocal14, &pArg1, &pArg2, command));
        case 4:
            Object_140CED540_8 tLocal15;
            return sub_0000000140D4EFE0((Object_140D4EFE0_2*)sub_0000000140D05EC0(&tLocal15, &pArg1, &pArg2, command));
        }
    }
    unsigned long long nLocal16 = 0;
    tLocal11_p18 = INVENTORY_GetFirstItem((D2InventoryStrc const*)UNITS_GetInventory((Object_1409F4B40*)tLocal11_p08, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1E6D));
    for (; tLocal11_p18; tLocal11_p18 = sub_0000000140A72320((UNIT*)tLocal11_p18))
    {
        if (!UnitGetMode((UNIT const*)tLocal11_p18) && sub_0000000140A43D20((UNIT*)tLocal11_p18) == nLocal9)
        {
            ++nLocal16;
        }
    }
    if (nLocal16 != nLocal7)
    {
        Object_140CED540_9 tLocal17;
        return sub_0000000140D4F620((Object_140D4F620_2*)sub_0000000140D05F80(&tLocal17, &pArg1, &pArg2, command));
    }
    tLocal11_n20 = sub_00000001409F8DC0((UNIT*)tLocal11_p08, *(unsigned char*)((char*)&nLocal9 + 0), pArg1->gameVersion != (E8)1);
    unsigned char nLocal18 = (unsigned char)pArg1->gameVersion;
    Triple_140CED540 tLocal19;
    sub_0000000140B0CE20(nLocal18, tLocal11_n20, 0, &tLocal19);
    Object_140CED540_29 tLocal33 = {};
    unsigned long long tLocal20_n00;
    unsigned long long tLocal20_n08;
    unsigned long long tLocal20_n10;
    tLocal20_n00 = 0;
    int aLocal26[256];
    int tLocal30_n00;
    for (; tLocal20_n00 < nLocal7; ++tLocal20_n00)
    {
        void* pLocal21 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, command->a07[tLocal20_n00].n01);
        if (!pLocal21)
        {
            Object_140CED540_15 tLocal23;
            return sub_0000000140D22D30((Object_140D22D30_2*)sub_0000000140D00CB0(&tLocal23, &pArg1, &pArg2, &tLocal20_n00, command));
        }
        tLocal11_n24 = sub_00000001409F7610(pLocal21);
        Object_140CED540_16 tLocal25;
        Object_140CED540_17 tLocal24;
        tLocal25 = *(Object_140CED540_16*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal24), nLocal9, tLocal11_n24);
        *(Object_140CED540_16*)(&tLocal5[tLocal20_n00]) = tLocal25;
        tLocal11_n28 = UnitGetIdEx((UNIT*)pLocal21, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x1E85);
        aLocal26[tLocal20_n00] = tLocal11_n28;
        tLocal11_n2C = sub_0000000140CCD4F0(command->a07[tLocal20_n00].n00);
        Object_140CED540_16 tLocal29;
        Object_140CED540_23 tLocal28;
        tLocal29 = *(Object_140CED540_16*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal28), nLocal9, tLocal11_n2C);
        *(Object_140CED540_16*)(&tLocal6[tLocal20_n00]) = tLocal29;
        __stosb((unsigned char*)(&tLocal30_n00), 0, 4);
        Object_140CED540_28 tLocal31;
        sub_0000000140A6A120((Object_140A6A120*)(&tLocal31), nLocal9, tLocal30_n00);
        if (tLocal20_n00)
        {
            void* pLocal32 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, command->a07[(tLocal20_n00 - 1)].n01);
            if (sub_0000000140CF9A30(&tLocal33, &pLocal21, &pLocal32))
            {
                Object_140CED540_30 tLocal34;
                return sub_0000000140D47A10((Object_140D47A10_2*)sub_0000000140D052B0(&tLocal34, &pArg1, &pArg2, &tLocal20_n00, command));
            }
        }
        if (!sub_0000000140A71E90(pLocal21, (Object_140A71E90_3*)(&tLocal31), (Object_140A71E90*)(&tLocal19), tLocal35) || ((Class_140A6A550*)(&tLocal31))->operator!=(&tLocal6[tLocal20_n00]))
        {
            Object_140CED540_32 tLocal36;
            return sub_0000000140D71C10((Object_140D71C10_2*)sub_0000000140D09F50(&tLocal36, &pArg1, &pArg2, &tLocal20_n00, command));
        }
        sub_0000000140A72100(pLocal21, (Object_140A72100_1*)(&tLocal31), tLocal35);
        tLocal8[(unsigned int)UnitGetGameX((UNIT*)pLocal21)][(unsigned int)UnitGetGameY((UNIT*)pLocal21)] = *(unsigned short*)((char*)&tLocal20_n00 + 0);
    }
    tLocal11_n00 = 0;
    for (; (unsigned long long)tLocal11_n00 < nLocal7; ++tLocal11_n00)
    {
        unsigned short nLocal38 = tLocal8[tLocal6[tLocal11_n00].n08][tLocal6[tLocal11_n00].n0A];
        if ((unsigned long long)(unsigned int)nLocal38 != tLocal11_n00 && (unsigned long long)(unsigned int)nLocal38 < nLocal7)
        {
            void* pLocal41 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal26[tLocal11_n00]);
            void* pLocal42 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal26[(unsigned int)nLocal38]);
            unsigned char tLocal43;
            Object_140CED540_41 tLocal44;
            sub_0000000140A42040(pLocal41, &tLocal43, &tLocal44, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
            Object_140CED540_43 tLocal46;
            Object_140CED540_42 tLocal45;
            sub_0000000140A42040(pLocal42, &tLocal45, &tLocal46, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
            if (tLocal43 == tLocal45.n00 && tLocal44.n00 == tLocal46.n00)
            {
                Object_140CED540_44 tLocal47;
                return sub_0000000140D10070((Object_140D10070_2*)sub_0000000140CFEBB0(&tLocal47, &pArg1, &pArg2, aLocal26, &tLocal11_n00, &nLocal38, command));
            }
        }
    }
    Object_140CED540_45 tLocal48;
    Object_140CED540_16 tLocal49;
    tLocal49 = *(Object_140CED540_16*)sub_0000000140CFEAB0(&tLocal48, tLocal6, tLocal5);
    void* pLocal50 = sub_0000000140CFE2C0(tLocal5, (void*)nLocal7);
    Object_140CED540_16 tLocal51;
    tLocal51 = tLocal49;
    if (sub_0000000140CFE2F0((Object_140CFE2F0*)(tLocal5), pLocal50, &tLocal51))
    {
        Object_140CED540_48 tLocal52;
        return sub_0000000140D154D0((Object_140D154D0_2*)sub_0000000140CFF540(&tLocal52, &pArg1, &pArg2, command));
    }
    if (!sub_0000000140C664A0(tLocal11_p08, tLocal5, tLocal6, aLocal26, (void*)nLocal7, 0))
    {
        Object_140CED540_49 tLocal53;
        return sub_0000000140D42820((Object_140D42820_2*)sub_0000000140D04780(&tLocal53, &pArg1, &pArg2, command));
    }
    tLocal20_n08 = 0;
    for (; tLocal20_n08 < nLocal7; ++tLocal20_n08)
    {
        if (tLocal5[tLocal20_n08] != tLocal6[tLocal20_n08])
        {
            int tLocal30_n04 = *(int*)&tLocal5[tLocal20_n08].n08;
            int tLocal30_n08 = tLocal30_n04;
            int tLocal30_n0C = tLocal30_n08;
            int tLocal30_n10 = tLocal30_n0C;
            int tLocal30_n14 = tLocal5[tLocal20_n08].n0C;
            int tLocal30_n18 = tLocal5[tLocal20_n08].n04;
            int tLocal30_n1C = tLocal5[tLocal20_n08].n00;
            void* pLocal57 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal26[tLocal20_n08]);
            void* pLocal58 = pArg1;
            sub_0000000140DD98E0(pLocal58, tLocal11_p08, pLocal57, 32, 4, tLocal30_n1C, tLocal30_n18, tLocal30_n14, tLocal30_n10);
        }
    }
    tLocal20_n10 = 0;
    for (; tLocal20_n10 < nLocal7; ++tLocal20_n10)
    {
        if (tLocal5[tLocal20_n10] != tLocal6[tLocal20_n10])
        {
            int tLocal30_n20 = *(int*)&tLocal6[tLocal20_n10].n08;
            int tLocal30_n24 = tLocal30_n20;
            int tLocal30_n28 = tLocal30_n24;
            int tLocal30_n2C = tLocal30_n28;
            int tLocal30_n30 = tLocal6[tLocal20_n10].n0C;
            int tLocal30_n34 = tLocal6[tLocal20_n10].n04;
            int tLocal30_n38 = tLocal6[tLocal20_n10].n00;
            void* pLocal61 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 4, aLocal26[tLocal20_n10]);
            void* pLocal62 = pArg1;
            sub_0000000140DD98E0(pLocal62, tLocal11_p08, pLocal61, 0, 2, tLocal30_n38, tLocal30_n34, tLocal30_n30, tLocal30_n2C);
        }
    }
    return 0;
}
