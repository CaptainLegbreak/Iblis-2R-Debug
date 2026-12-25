// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct D2InventoryStrc;
struct Object_14088DBF0;
struct Object_1409F4B40;
struct UNIT;

void* sub_0000000140536350();   // 0x0000000140536350
bool sub_000000014054FCF0(UNIT*);   // 0x000000014054FCF0
bool sub_0000000140550380(UNIT*, int);   // 0x0000000140550380
bool sub_0000000140727450(D2AssertSite*, const char*);   // 0x0000000140727450
// iblis: differs the variables are handed on by their address
void* sub_0000000140727890(void*, void*, void*);   // 0x0000000140727890
void* sub_0000000140728700(void*);   // 0x0000000140728700
void* sub_0000000140728720(void*);   // 0x0000000140728720
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
int sub_00000001409F8A90(UNIT*);   // 0x00000001409F8A90
int ITEMSGetType(void*);   // 0x0000000140A42620
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A45440(UNIT*);   // 0x0000000140A45440
int sub_0000000140A45500(UNIT*, UNIT*);   // 0x0000000140A45500
int sub_0000000140A455E0(void*, short, int);   // 0x0000000140A455E0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sub_0000000140A6E210(void*, int);   // 0x0000000140A6E210
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
void sub_0000000140B10940(unsigned char, int, short*);   // 0x0000000140B10940
void sub_0000000140B109D0(unsigned char, int, int*);   // 0x0000000140B109D0

// 0x0000000140725D60
void* sub_0000000140725D60(void* pArg1, int nArg2, unsigned char nArg3, void* pArg4)
{
    void* pLocal1 = 0;
    void* pLocal2;
#line 945 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp"
    if (BC_VERIFY_VALUE_WITH(nArg2 >= 0 && nArg2 < 4, "column >= 0 && column < INV_BELT_COLUMNS", "\"Belt column out of range\"", sub_0000000140727450, "Belt column out of range") && (pLocal2 = sub_000000014088DBF0((Object_14088DBF0*)pArg1), pLocal2))
    {
        void* pLocal3 = UNITS_GetInventory((Object_1409F4B40*)pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 950);
        void* pLocal4 = 0;
        void* pLocal5 = sub_0000000140A6E210(pLocal3, nArg2);
        unsigned short nLocal11;
        int nLocal12;
        if (pLocal5)
        {
            pLocal4 = pLocal5;
        }
        else
        {
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pLocal2);
            void* pLocal7 = sub_0000000140A6C8B0(pLocal3, 8);
            unsigned short aLocal9[4];
            int aLocal10[4];
            if (pLocal7 && ITEMSGetType(pLocal7) == 19)
            {
                int nLocal8 = sub_00000001409F8A90((UNIT*)pLocal7);
                sub_0000000140B10940(nLocal6, nLocal8, (short*)aLocal9);
                sub_0000000140B109D0(nLocal6, nLocal8, (int*)aLocal10);
            }
            else
            {
                sub_0000000140B10940(nLocal6, 2, (short*)aLocal9);
                sub_0000000140B109D0(nLocal6, 2, (int*)aLocal10);
            }
            nLocal11 = aLocal9[nArg2];
            nLocal12 = aLocal10[nArg2];
        }
        void* pLocal13 = sub_0000000140536350();
        void* pLocal14 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal3);
        for (; pLocal14; pLocal14 = sub_0000000140A72320((UNIT*)pLocal14))
        {
            if (sub_0000000140A725A0((UNIT*)pLocal14) == 1 && !sub_0000000140A43D20((UNIT*)pLocal14) && pLocal14 != pLocal13)
            {
                int nLocal15 = UnitGetMode((UNIT const*)pLocal14);
                int nLocal16;
                int nLocal17;
                if (pArg4 && (nLocal16 = UnitGetIdEx((UNIT*)pLocal14, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\BeltWidget.cpp", 994), sub_0000000140727890(sub_0000000140728700(pArg4), sub_0000000140728720(pArg4), &nLocal16) != sub_0000000140728720(pArg4)))
                {
                    nLocal17 = 1;
                }
                else
                {
                    nLocal17 = 0;
                }
                unsigned char nLocal18 = *(unsigned char*)((char*)&nLocal17 + 0);
                unsigned char nLocal19 = (pLocal4 ? sub_0000000140A45500((UNIT*)pLocal14, (UNIT*)pLocal4) : sub_0000000140A455E0(pLocal14, (short)nLocal11, nLocal12)) ? true : false;
                if (sub_0000000140A45440((UNIT*)pLocal14) && nLocal19 && !nLocal15 && !nLocal18)
                {
                    if (!nArg3 && sub_0000000140550380((UNIT*)pLocal14, 1))
                    {
                        pLocal1 = pLocal14;
                        break;
                    }
                    else
                    {
                        if (nArg3 && sub_000000014054FCF0((UNIT*)pLocal14))
                        {
                            pLocal1 = pLocal14;
                            break;
                        }
                    }
                }
            }
        }
    }
    return pLocal1;
}
