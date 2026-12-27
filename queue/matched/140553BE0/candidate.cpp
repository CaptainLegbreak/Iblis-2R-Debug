// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2InventoryStrc;
struct Object_14055B990;
struct Object_1409F4B40;
struct Object_140A6A120;
struct D2ItemCellStrc;
struct Object_140A71E90;
struct Object_140A71E90_3;
struct Object_140A72100_1;
struct D2ItemSpotStrc;
struct Object_140A74310;
struct Object_140B10880;
struct UNIT;
struct Object_140553BE0;
struct Object_140553BE0_1;
struct alignas(8) Object_140553BE0
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
    unsigned short n04;                 // 0x04
    unsigned short _unk0x06;
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[1];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[1];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[3];
    unsigned char n88;                  // 0x88
    unsigned char _unk0x89;
    unsigned short _unk0x8A;
    int _unk0x8C;
    void* _unk0x90[3];
    unsigned char nA8;                  // 0xA8
    unsigned char _unk0xA9;
    unsigned short _unk0xAA;
    int _unk0xAC;
    void* _unk0xB0[3];
    unsigned char nC8;                  // 0xC8
    unsigned char _unk0xC9;
    unsigned short _unk0xCA;
    unsigned char nCC;                  // 0xCC
    unsigned char _unk0xCD;
    unsigned short _unk0xCE;
    void* _unk0xD0[35];
    unsigned char n1E8;                 // 0x1E8
    unsigned char _unk0x1E9;
    unsigned short _unk0x1EA;
    unsigned char n1EC;                 // 0x1EC
    unsigned char _unk0x1ED;
    unsigned short _unk0x1EE;
    void* _unk0x1F0[35];
};
struct Object_140553BE0_1
{
    long long _unk0x00[32];
};
struct D2ItemCellStrc
{
    unsigned short nX;                  // 0x00
    unsigned short nY;                  // 0x02
};

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014055B990(Object_14055B990*, void*);   // 0x000000014055B990
void* sub_000000014055BA80(void*, void*);   // 0x000000014055BA80
void* sub_000000014055BCC0(void*, void*, void*, void*, void*);   // 0x000000014055BCC0
void* sub_000000014055BD70(void*, void*, void*, void*, void*);   // 0x000000014055BD70
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
int sub_00000001409F8DC0(UNIT*, unsigned char, int);   // 0x00000001409F8DC0
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A6A120(Object_140A6A120*, int, int);   // 0x0000000140A6A120
int sub_0000000140A6B630(Object_140A74310*, UNIT*, int, void*, void*, unsigned char);   // 0x0000000140A6B630
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210
int sub_0000000140A6E520(void*, void*, void*, void*, D2ItemCellStrc*, D2ItemCellStrc*);   // 0x0000000140A6E520
// iblis: differs the types here are placeholders, and the code is the same
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
bool sub_0000000140A71E90(void*, Object_140A71E90_3*, Object_140A71E90*, void*);   // 0x0000000140A71E90
void sub_0000000140A72100(void*, Object_140A72100_1*, void*);   // 0x0000000140A72100
void sub_0000000140A721C0(void*, D2ItemSpotStrc*, void*);   // 0x0000000140A721C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void sub_0000000140B0CE20(unsigned char, int, int, void*);   // 0x0000000140B0CE20
void sub_0000000140B10880(unsigned char, int, int, Object_140B10880*);   // 0x0000000140B10880

// 0x0000000140553BE0
bool sub_0000000140553BE0(void* toRemove, void* pArg2, void* pArg3, D2ItemCellStrc* pArg4)
{
#line 1985 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp"
    D2_ASSERT_TEXT(toRemove, "toRemove");
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    Object_140553BE0 tLocal2;
    tLocal2.p20 = UNITS_GetInventory((Object_1409F4B40*)pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x7C3);
    Object_140553BE0_1 tLocal5 = {};
    void* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)tLocal2.p20);
    for (; pLocal3; pLocal3 = sub_0000000140A72320((UNIT*)pLocal3))
    {
        if (!UnitGetMode((UNIT const*)pLocal3) && !sub_0000000140A43D20((UNIT*)pLocal3))
        {
            int nLocal4 = sub_00000001409F7610(pLocal3);
            sub_0000000140A72100(pLocal3, (Object_140A72100_1*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal2.n48), 0, nLocal4), &tLocal5);
        }
    }
    if (pArg2 && pArg4)
    {
        if (pArg3)
        {
            if (!sub_0000000140A6E520(pLocal1, pArg3, pArg2, 0, (D2ItemCellStrc*)pArg4, 0))
            {
                return false;
            }
            int nLocal6 = sub_00000001409F7610(pArg3);
            sub_0000000140A6A120((Object_140A6A120*)(&tLocal2.n38), 0, nLocal6);
            sub_0000000140A721C0(pArg3, (D2ItemSpotStrc*)(&tLocal2.n38), &tLocal5);
        }
        else
        {
            if (!sub_0000000140A6B630((Object_140A74310*)tLocal2.p20, (UNIT*)pArg2, sub_00000001409F8DC0((UNIT*)pLocal1, 0, !sub_000000014036B040()), &tLocal2, &tLocal2.n04, 0))
            {
                return false;
            }
            pArg4->nX = tLocal2.n00;
            pArg4->nY = tLocal2.n04;
        }
        sub_0000000140A72100(pArg2, (Object_140A72100_1*)sub_0000000140A6A120((Object_140A6A120*)(&tLocal2.n58), 0, *(int*)((char*)pArg4 + 0)), &tLocal5);
    }
    unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg2);
    sub_0000000140B10880(nLocal7, sub_00000001409F8A90((UNIT*)pArg2), 0, (Object_140B10880*)(&tLocal2.n1E8));
    sub_0000000140B10880(nLocal7, pArg3 ? sub_00000001409F8A90((UNIT*)pArg3) : 2, 0, (Object_140B10880*)(&tLocal2.nC8));
    sub_0000000140B0CE20(nLocal7, sub_00000001409F8DC0((UNIT*)pLocal1, 0, !sub_000000014036B040()), 0, &tLocal2.nA8);
    __stosb((unsigned char*)(&tLocal2.n08), 0, 4);
    sub_0000000140A6A120((Object_140A6A120*)(&tLocal2.n28), 0, tLocal2.n08);
    unsigned int nLocal8 = tLocal2.nCC;
    for (; nLocal8 < (unsigned int)tLocal2.n1EC; ++nLocal8)
    {
        void* pLocal9 = sub_0000000140A6E210(tLocal2.p20, nLocal8);
        if (pLocal9)
        {
            if (sub_0000000140A71E90(pLocal9, (Object_140A71E90_3*)(&tLocal2.n28), (Object_140A71E90*)(&tLocal2.nA8), &tLocal5))
            {
                tLocal2.n0C = sub_00000001409F7610(pLocal9);
                unsigned char nLocal10 = 1;
                tLocal2.n10 = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x7FC);
                sub_000000014055BA80(toRemove, sub_000000014055BCC0(&tLocal2.n68, &tLocal2.n10, &nLocal10, &tLocal2.n0C, &tLocal2.n30));
                sub_0000000140A72100(pLocal9, (Object_140A72100_1*)(&tLocal2.n28), &tLocal5);
            }
            else
            {
                __stosb((unsigned char*)(&tLocal2.n14), 0, 4);
                tLocal2.n18 = sub_00000001409F7610(pLocal9);
                unsigned char nLocal11 = 0;
                tLocal2.n1C = UnitGetIdEx((UNIT*)pLocal9, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x801);
                sub_000000014055B990((Object_14055B990*)toRemove, sub_000000014055BD70(&tLocal2.n88, &tLocal2.n1C, &nLocal11, &tLocal2.n18, &tLocal2.n14));
            }
        }
    }
    return true;
}
