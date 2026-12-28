#pragma once
// Small functions the optimizer always folds into their callers: Blizzard has them in headers (Debug keeps one copy of each, among the first files
// that use it). Which headers isn't known, so they stand together here. tools/file_check.py --headers compares every one with Debug.
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2R/Drlg.h"
#include <cstring>
#include <string.h>
#include <xmmintrin.h>

struct D2Record1412C6E60Strc;
struct D2SkillsTxt;
struct LootFilterString;
struct Object_140335480;
struct Object_140384160;
struct Object_140385380;
struct Object_1403853E0;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140396180;
struct Object_140396740;
struct Object_1403977E0;
struct Object_140397860;
struct Object_140397890;
struct Object_140397890_1;
struct Object_1403A6350;
struct Object_1403B12F0;
struct Object_1403ED400;
struct Object_14040E7A0_1;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_140420460;
struct Object_14048D3E0;
struct Object_14049AAE0;
struct Object_1404C82D0;
struct Object_1404C82D0_1;
struct Object_1404D38A0;
struct Object_140508DE0;
struct Object_140508DE0_1;
struct Object_140508E30;
struct Object_1405338E0;
struct Object_140534B10;
struct Object_14054AFB0;
struct Object_14057F5D0;
struct Object_1405CE7C0;
struct Object_1405CE7C0_1;
struct Object_1405DE0D0;
struct Object_1405DE0D0_1;
struct Object_14060CC40;
struct Object_140618580;
struct Object_140618580_1;
struct Object_14068AD60;
struct Object_14068AD60_1;
struct Object_14068ADC0;
struct Object_14068ADC0_1;
struct Object_140735FF0;
struct Object_140735FF0_1;
struct Object_14073B010;
struct Object_14073B010_1;
struct Object_14073B180_1;
struct Object_14086F3F0;
struct Object_14086F3F0_1;
struct Object_140956B70;
struct Object_140958C00;
struct Object_140958C00_1;
struct Object_1409998F0;
struct Object_1409998F0_1;
struct Object_140999AE0;
struct Object_140999AE0_1;
struct Object_140999B30;
struct Object_140999B30_1;
struct Object_1409D14A0;
struct Object_1409D14A0_1;
struct Object_1409D4040;
struct Object_1409D4040_1;
struct Object_140A6A120;
struct Object_140A6A120_1;
struct Object_140A6A180;
struct Object_140A806F0;
struct Object_140AC97F0;
struct Object_140AC97F0_1;
struct Object_140AC9A30;
struct Object_140AC9A30_1;
struct Object_140ADF5A0;
struct Object_1419D8A20;
struct Object_1419D8AB0;
struct Object_1419D9910;
struct Registry_1409A3300;
struct Room;
struct D2Record1412C6E60Strc
{
    unsigned char pad0x00[0x8];         // 0x00
    unsigned char nField;               // 0x08
};
struct D2SkillsTxt
{
    char _unk0x00[0x1B8];
    int dwParam[4];
};
struct Object_140335480
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140384160
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140385380
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_1403853E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140388C40
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140388C40_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140388C40_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140396180
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140396740
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403977E0
{
    int* p00;                               // 0x00
    long long n08;                          // 0x08
};
struct Object_140397860
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
};
struct Object_140397890
{
    char _unk0x00[0x18C];
};
struct Object_140397890_1
{
    Object_140397890* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1403A6350
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1403B12F0
{
    char _unk0x00[0x5C8];
    unsigned char n5C8;                     // 0x5C8
};
struct Object_1403ED400
{
    unsigned char n00;                  // 0x00
};
struct Object_14040E7A0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14040E7A0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14040E800
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14040E800_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14040E800_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140420460
{
    short* p00;                             // 0x00
    long long n08;                          // 0x08
};
struct Object_14048D3E0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14049AAE0
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
};
struct Object_1404C82D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_1404C82D0_1
{
    char _unk0x00[0x10];
};
struct Object_1404D38A0
{
    int n00;                            // 0x00
};
struct Object_140508DE0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140508DE0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140508E30
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_1405338E0
{
    unsigned char n00;                  // 0x00
};
struct Object_140534B10
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14054AFB0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14057F5D0
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
    char _unk0x7C[0x8];
    unsigned char n84;                      // 0x84
};
struct Object_1405CE7C0
{
    char _unk0x00[0x1C0];
};
struct Object_1405CE7C0_1
{
    Object_1405CE7C0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1405DE0D0
{
    char _unk0x00[0x1C];
};
struct Object_1405DE0D0_1
{
    Object_1405DE0D0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14060CC40
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140618580
{
    int n00;                            // 0x00
};
struct Object_140618580_1
{
    int n00;                            // 0x00
};
struct Object_14068AD60
{
    char _unk0x00[0xC0];
};
struct Object_14068AD60_1
{
    Object_14068AD60* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14068ADC0
{
    char _unk0x00[0x8C];
};
struct Object_14068ADC0_1
{
    Object_14068ADC0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140735FF0
{
    char _unk0x00[0xE8];
};
struct Object_140735FF0_1
{
    Object_140735FF0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14073B010
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14073B010_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14073B180
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14073B180_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14086F3F0
{
    char _unk0x00[0x160];
};
struct Object_14086F3F0_1
{
    Object_14086F3F0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140956B70
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140958C00
{
    char _unk0x00[0x2EC];
};
struct Object_140958C00_1
{
    Object_140958C00* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1409998F0
{
    char _unk0x00[0xC];
};
struct Object_1409998F0_1
{
    Object_1409998F0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140999AE0
{
    char _unk0x00[0x48];
};
struct Object_140999AE0_1
{
    Object_140999AE0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140999B30
{
    char _unk0x00[0x144];
};
struct Object_140999B30_1
{
    Object_140999B30* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1409D14A0
{
    int n00;                            // 0x00
};
struct Object_1409D14A0_1
{
    int n00;                            // 0x00
};
struct Object_1409D4040
{
    char _unk0x00[0x1F];
    unsigned char n1F;                  // 0x1F
};
struct Object_1409D4040_1
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
};
struct Object_140A6A120_1
{
    char _unk0x00[0x4];
};
struct Object_140A6A120
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_140A6A120_1 t08;                 // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A6A180
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    int n0C;                            // 0x0C
};
struct Object_140A806F0
{
    char _unk0x00[0x1A];
    unsigned short n1A;                     // 0x1A
};
struct Object_140AC97F0
{
    char _unk0x00[0x150];
};
struct Object_140AC97F0_1
{
    Object_140AC97F0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140AC9A30
{
    char _unk0x00[0x4C];
};
struct Object_140AC9A30_1
{
    Object_140AC9A30* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140ADF5A0
{
    char _unk0x00[0x4E0];
    unsigned char n4E0;                     // 0x4E0
};
struct Object_1419D8A20
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_1419D8AB0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1419D9910
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct sub_000000014033A950_Object
{
    void* pValue;                                    // +0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140336310(void*);   // 0x0000000140336310
void sub_00000001403397F0(void*, void*);   // 0x00000001403397F0
void sub_000000014033FE80(void* pValue);   // 0x000000014033FE80
void* sub_0000000140352AC0(void*, void*, void*, unsigned char);   // 0x0000000140352AC0
void sub_00000001403620E0(LootFilterString*, char const*, unsigned long long);   // 0x00000001403620E0
void* sub_0000000140362290(void*);   // 0x0000000140362290
void sub_000000014037FA20(void*, void*, unsigned char);   // 0x000000014037FA20
void* sub_00000001403A62D0(void*, void*, int);   // 0x00000001403A62D0
void* sub_00000001403D2500(void*);   // 0x00000001403D2500
void sub_00000001403E38C0(void*, void*);   // 0x00000001403E38C0
void sub_000000014041AA30(void*, void*, unsigned char);   // 0x000000014041AA30
float sub_0000000140421070(float);   // 0x0000000140421070
void sub_0000000140426430(void*, void*, void*);   // 0x0000000140426430
void sub_000000014048C340(void*, void*, unsigned char);   // 0x000000014048C340
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_00000001404C7550(void*);   // 0x00000001404C7550
int sub_00000001404CC470(int);   // 0x00000001404CC470
int sub_000000014052D630(int*, int);   // 0x000000014052D630
void* sub_00000001405349F0(float, void*);   // 0x00000001405349F0
float sub_00000001405350A0(float);   // 0x00000001405350A0
void* sub_0000000140548660(void*, void*, int);   // 0x0000000140548660
void* sub_00000001405780A0(void*);   // 0x00000001405780A0
void* sub_000000014057F580(void*);   // 0x000000014057F580
void* sub_00000001406BAB00(void*);   // 0x00000001406BAB00
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
unsigned char ItemGetBodyLoc(UNIT*);   // 0x0000000140A3F330
unsigned char ItemGetInvPage(UNIT*);   // 0x0000000140A43D20
void* sub_0000000140A7B640(void*);   // 0x0000000140A7B640
void* sub_0000000140AE5DC0(void*);   // 0x0000000140AE5DC0
void sub_00000001419DD240(void*, void*);   // 0x00000001419DD240
bool sub_00000001419E1EA0(void*);   // 0x00000001419E1EA0
int BITMANIP_ReadBits(void*, void*, void*, int);   // 0x00000001419F4510
void* sub_0000000141A00380();   // 0x0000000141A00380
void sub_00000001434D0DF0(void*);   // 0x00000001434D0DF0
unsigned long long bcStrCopy(char*, unsigned long long, const char*);   // 0x0000000143776A30
bool sub_00000001437A4E10(void*);   // 0x00000001437A4E10
void* sub_0000000143AB2EA0(void*, void*);   // 0x0000000143AB2EA0

// 0x0000000140335480
inline void* sub_0000000140335480(Object_140335480* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = 0;
    pArg1->p18 = pArg4;
    if (pArg1->p08 > (void*)0)
    {
        ((unsigned char*)pArg1->p00)[0] = 0;
    }
    return pArg1;
}

// 0x000000014033A950
inline void sub_000000014033A950(sub_000000014033A950_Object* pObject)
{
    sub_000000014033FE80(pObject->pValue);
}

// 0x000000014033AD30
inline bool sub_000000014033AD30(int* pArg1)
{
    return *pArg1 == 0;
}

// 0x0000000140352A80
inline void* sub_0000000140352A80(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    return sub_0000000140352AC0(pArg1, pArg2, pArg3, nLocal1);
}

// 0x0000000140362310
inline bool bcIsStrNullOrEmpty(char* pArg1)
{
    return !pArg1 || !*pArg1;
}

// 0x00000001403674B0
inline bool sub_00000001403674B0(int* pArg1)
{
    return *pArg1 != 0x811C9DC5;
}

// 0x000000014037F480
inline void sub_000000014037F480(void* pArg1, void* pArg2, unsigned char nArg3)
{
}

// 0x0000000140384160
inline void* sub_0000000140384160(Object_140384160* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = sub_0000000140336310(pArg2);
    return pArg1;
}

// 0x0000000140385380
inline void* sub_0000000140385380(Object_140385380* pArg1, void** pArg2)
{
    pArg1->n08 = 1;
    void** pLocal1 = (void**)sub_0000000140335550((void*)8, &pArg1->n00);
    *pLocal1 = *pArg2;
    return pArg1;
}

// 0x00000001403853E0
inline void* sub_00000001403853E0(Object_1403853E0* pArg1, unsigned char nArg2)
{
    pArg1->n08 = 0;
    return pArg1;
}

// 0x0000000140387B90
inline void* sub_0000000140387B90(LootFilterString* pArg1, void* pArg2)
{
    sub_00000001403620E0(pArg1, (char const*)pArg2, (unsigned long long)sub_0000000140336310(pArg2));
    return pArg1;
}

// 0x0000000140388C40
inline void* sub_0000000140388C40(Object_140388C40_1* pArg1, Object_140388C40_2* pArg2)
{
    Object_140388C40 tLocal1;
    tLocal1.f00 = pArg1->f00 - pArg2->f00;
    tLocal1.f04 = pArg1->f04 - pArg2->f04;
    return (void*)*(long long*)&tLocal1;
}

// 0x0000000140391EC0
inline int UnitIsInTown(UNIT* pArg1)
{
    if (!pArg1)
        return 1;
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1)
        return 1;
    if (DungeonTestRoomTown((Room*)pLocal1))
        return 1;
    return 0;
}

// 0x0000000140396180
inline float sub_0000000140396180(Object_140396180* pArg1)
{
    return pArg1->f00 * pArg1->f00 + pArg1->f04 * pArg1->f04;
}

// 0x00000001403961C0
inline float sub_00000001403961C0(float fValue)
{
    float fRoot;
    _mm_store_ss(&fRoot, _mm_sqrt_ss(_mm_set_ss(fValue)));
    return fRoot;
}

// 0x0000000140396740
inline void sub_0000000140396740(Object_140396740* pArg1)
{
    unsigned char nLocal1;
    sub_000000014037FA20(pArg1->p00, (int*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}

// 0x00000001403977E0
inline void* sub_00000001403977E0(Object_1403977E0* pArg1)
{
    return &pArg1->p00[pArg1->n08];
}

// 0x0000000140397860
inline void* sub_0000000140397860(Object_140397860* pArg1)
{
    return &pArg1->p00[pArg1->n08];
}

// 0x0000000140397890
inline void* sub_0000000140397890(Object_140397890_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140397E90
inline int sub_0000000140397E90(D2Record1412C6E60Strc* pRecord)
{
    return pRecord->nField;
}

// 0x00000001403A6350
inline void* sub_00000001403A6350(void* pArg1, int nArg2)
{
    void* pLocal1 = (void*)1;
    return &((Object_1403A6350*)sub_00000001403A62D0(pArg1, &pLocal1, nArg2))->n01;
}

// 0x00000001403B12F0
inline void* sub_00000001403B12F0(Object_1403B12F0* pArg1)
{
    return &pArg1->n5C8;
}

// 0x00000001403B7930
inline size_t SStrLen(const char* string)
{
#line 286 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT(string != nullptr);
    return strlen(string);
}

// 0x00000001403D3AC0
inline void* sub_00000001403D3AC0(void* pArg1, void* pArg2)
{
    sub_00000001403397F0(pArg1, pArg2);
    sub_00000001403E38C0(pArg1, sub_00000001403D2500(pArg2));
    return pArg1;
}

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
// 0x00000001403ED400
inline void* SStrCatSafe(void* dest, void* source, void* pArg3)
{
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT_TEXT(dest, "dest != nullptr");
#line 332 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\SStr.inl"
    D2_ASSERT_TEXT(source, "source != nullptr");
    unsigned long long nLocal1 = (unsigned long long)sub_0000000143AB2EA0(dest, pArg3);
    if ((void*)nLocal1 == pArg3)
    {
        return (void*)nLocal1;
    }
    void* pLocal2 = (void*)strlen((const char*)source);
    unsigned long long nLocal3 = (char*)pLocal2 + nLocal1 < (char*)pArg3 - 1 ? (unsigned long long)((char*)pLocal2 + nLocal1) : (unsigned long long)((char*)pArg3 - 1);
    memcpy((char*)dest + nLocal1, source, nLocal3 - nLocal1);
    ((Object_1403ED400*)((char*)dest + nLocal3))->n00 = 0;
    return (char*)pLocal2 + nLocal1;
}

#undef D2_ASSERT_TEXT
// 0x000000014040E7A0
inline void* sub_000000014040E7A0(Object_14040E7A0_1* pArg1, float fArg2)
{
    Object_14040E7A0 tLocal1;
    tLocal1.f00 = fArg2 * pArg1->f00;
    tLocal1.f04 = fArg2 * pArg1->f04;
    return (void*)*(long long*)&tLocal1;
}

// 0x000000014040E800
inline void* sub_000000014040E800(Object_14040E800_1* pArg1, Object_14040E800_2* pArg2)
{
    Object_14040E800 tLocal1;
    tLocal1.f00 = pArg1->f00 + pArg2->f00;
    tLocal1.f04 = pArg1->f04 + pArg2->f04;
    return (void*)*(long long*)&tLocal1;
}

// 0x000000014041B140
inline float bcAbs(float fArg1)
{
    return sub_0000000140421070(fArg1);
}

// 0x000000014041DF40
inline int sub_000000014041DF40(int nArg1)
{
    return nArg1 >= 0 ? nArg1 : -nArg1;
}

// 0x0000000140420460
inline void* sub_0000000140420460(Object_140420460* pArg1)
{
    return &pArg1->p00[pArg1->n08];
}

// 0x0000000140426BE0
inline void* sub_0000000140426BE0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140426430(pLocal1, pArg2, sub_0000000140362290(pArg2));
    return pArg1;
}

// 0x00000001404853B0
inline void sub_00000001404853B0(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, 61, (const char*)pArg2);
}

// 0x000000014048D3E0
inline void sub_000000014048D3E0(Object_14048D3E0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014048C340(pArg1->p00, (void**)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}

// 0x0000000140491050
inline int sub_0000000140491050(void* pArg1, int nArg2, int nArg3)
{
    return sub_0000000140491100(pArg1, nArg3) + nArg2;
}

// 0x000000014049AAE0
inline void sub_000000014049AAE0(Object_14049AAE0* pArg1)
{
    pArg1->n130 = 0;
}

// 0x00000001404AA320
inline int sub_00000001404AA320(int* pArg1)
{
    return *pArg1 < 0 ? -*pArg1 : *pArg1;
}

// 0x00000001404AA3B0
inline void* bcMax(int* pArg1, int* pArg2)
{
    int* pLocal1 = *pArg1 > *pArg2 ? pArg1 : pArg2;
    return pLocal1;
}

// 0x00000001404C82D0
inline void* sub_00000001404C82D0(Object_1404C82D0* pArg1, void* pArg2)
{
    pArg1->n10 = 1;
    Object_1404C82D0_1* pLocal1 = (Object_1404C82D0_1*)sub_0000000140335550((void*)16, &pArg1->n00);
    *pLocal1 = *(Object_1404C82D0_1*)sub_00000001404C7550(pArg2);
    return pArg1;
}

// 0x00000001404D1020
inline void sub_00000001404D1020(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, 4, (const char*)pArg2);
}

// 0x00000001404D38A0
inline int sub_00000001404D38A0(Object_1404D38A0* pArg1)
{
    return pArg1->n00 < 0 ? -1 : pArg1->n00 > 0;
}

// 0x00000001404ED230
inline void* sub_00000001404ED230(float* pArg1, float* pArg2, float* pArg3)
{
    float* pLocal1;
    if (*pArg2 > *pArg1)
        pLocal1 = pArg2;
    else
    {
        float* pLocal2 = *pArg1 > *pArg3 ? pArg3 : pArg1;
        pLocal1 = pLocal2;
    }
    float* pLocal3 = pLocal1;
    return pLocal3;
}

// 0x0000000140502C70
inline void* sub_0000000140502C70(int* pArg1, int* pArg2, int* pArg3)
{
    int* pLocal1;
    if (*pArg1 < *pArg2)
        pLocal1 = pArg2;
    else
    {
        int* pLocal2 = *pArg1 > *pArg3 ? pArg3 : pArg1;
        pLocal1 = pLocal2;
    }
    int* pLocal3 = pLocal1;
    return pLocal3;
}

// 0x0000000140508DE0
inline float sub_0000000140508DE0(Object_140508DE0* pArg1, Object_140508DE0_1* pArg2)
{
    return pArg1->f00 * pArg2->f00 + pArg1->f04 * pArg2->f04;
}

// 0x0000000140508E30
inline float sub_0000000140508E30(Object_140508E30* pArg1)
{
    return sub_00000001403961C0(pArg1->f00 * pArg1->f00 + pArg1->f04 * pArg1->f04);
}

// 0x00000001405338E0
inline bool sub_00000001405338E0(Object_1405338E0* pArg1)
{
    return sub_000000014052D630((int*)(&pArg1->n00), 2) == 3;
}

// 0x00000001405349A0
inline bool sub_00000001405349A0(void* pArg1)
{
    return sub_0000000140508DE0((Object_140508DE0*)pArg1, (Object_140508DE0_1*)pArg1) > 1.17549435e-35f;
}

// 0x0000000140534B10
inline void* sub_0000000140534B10(Object_140534B10* pArg1)
{
    void* pLocal1 = sub_00000001405349F0(sub_00000001405350A0(pArg1->f00 * pArg1->f00 + pArg1->f04 * pArg1->f04), pArg1);
    return pLocal1;
}

// 0x0000000140534B80
inline void* sub_0000000140534B80(void** pArg1)
{
    void* pLocal1;
    if (sub_00000001405349A0(pArg1))
    {
        void* pLocal2 = sub_0000000140534B10((Object_140534B10*)(pArg1));
        pLocal1 = pLocal2;
    }
    else
    {
        void* pLocal3 = *pArg1;
        pLocal1 = pLocal3;
    }
    return pLocal1;
}

// 0x0000000140539030
inline void* sub_0000000140539030(long long nArg1, long long nArg2)
{
    memset((void*)nArg1, 0, nArg2);
    return (void*)(nArg1 + nArg2);
}

// 0x0000000140547660
inline int sub_0000000140547660(void* pArg1)
{
    return 260;
}

// 0x0000000140548620
inline void* sub_0000000140548620(void* pArg1, void* pArg2)
{
    sub_0000000140548660(pArg1, pArg2, 0);
    return pArg1;
}

// 0x000000014054AFB0
inline int sub_000000014054AFB0(Object_14054AFB0* pArg1)
{
    (void)(pArg1->p08 <= (void*)0xFFFFFFFF || sub_00000001437A4E10((void*)"BC_ASSERT: m_size <= uint32(-1)"));
    return (int)pArg1->p08;
}

// 0x000000014054BA60
inline void sub_000000014054BA60(char* pArg1)
{
    for (char* pLocal1 = pArg1; *pLocal1; ++pLocal1)
    {
        *pLocal1 = sub_00000001404CC470(*pLocal1);
    }
}

// 0x000000014057F5D0
inline void* sub_000000014057F5D0(Object_14057F5D0* pArg1)
{
    pArg1->n78 = 0;
    sub_000000014057F580(&pArg1->n84);
    return pArg1;
}

// 0x00000001405CE7C0
inline void* sub_00000001405CE7C0(Object_1405CE7C0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001405DE0D0
inline void* sub_00000001405DE0D0(Object_1405DE0D0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x000000014060CC40
inline void* sub_000000014060CC40(Object_14060CC40* pArg1, float fArg2)
{
    double fLocal1;
    *(float*)((char*)&fLocal1 + 0) = pArg1->f00 * fArg2;
    *(float*)((char*)&fLocal1 + 4) = pArg1->f04 * fArg2;
    *(long long*)((char*)pArg1 + 0) = (long long)(*(void**)&fLocal1);
    return pArg1;
}

// 0x0000000140618580
inline void* sub_0000000140618580(Object_140618580* pArg1, Object_140618580_1* pArg2)
{
    void* pLocal1 = pArg1->n00 < pArg2->n00 ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}

// 0x000000014063A140
inline int sub_000000014063A140(void* pArg1, int nArg2, int nArg3)
{
    if (nArg2 >= nArg3)
    {
        return nArg2;
    }
    return sub_0000000140491100(pArg1, nArg3 - nArg2 + 1) + nArg2;
}

// 0x000000014063A2C0
inline int MISSILE_GetSkillMissileRange(unsigned char nArg1, int nArg2, int nArg3)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg3 <= 0)
    {
        return 0;
    }
    return pLocal1->dwParam[2] + (nArg3 - 1) * pLocal1->dwParam[3];
}

// 0x0000000140680250
inline int DataTablesGetNumPlayerClass(unsigned char nArg1)
{
    return 8;
}

// 0x000000014068AD60
inline void* sub_000000014068AD60(Object_14068AD60_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x000000014068ADC0
inline void* sub_000000014068ADC0(Object_14068ADC0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001406962B0
inline int DataTablesGetNumMonUniqueMods(unsigned char nArg1)
{
    return 45;
}

// 0x0000000140732870
inline bool sub_0000000140732870(float fArg1)
{
    return bcAbs(fArg1) > 1.17549435e-35f;
}

// 0x0000000140735FF0
inline void* sub_0000000140735FF0(Object_140735FF0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x000000014073A940
inline int sub_000000014073A940(float* pArg1)
{
    return 0.0f > *pArg1 ? -1 : *pArg1 > 0.0f ? 1 : 0;
}

// 0x000000014073B010
inline bool sub_000000014073B010(Object_14073B010* pArg1, Object_14073B010_1* pArg2)
{
    return pArg1->f00 != pArg2->f00 || pArg1->f04 != pArg2->f04;
}

// 0x000000014073B180
inline void* sub_000000014073B180(Object_14073B180_1* pArg1)
{
    Object_14073B180 tLocal1;
    tLocal1.f00 = -pArg1->f00;
    tLocal1.f04 = -pArg1->f04;
    return (void*)*(long long*)&tLocal1;
}

// 0x000000014086F3F0
inline void* sub_000000014086F3F0(Object_14086F3F0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001408AC130
inline int sub_00000001408AC130(unsigned char nArg1, int nArg2, int nArg3)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    if (nArg3 <= 0)
    {
        return 0;
    }
    return pLocal1->dwParam[4] + (nArg3 - 1) * pLocal1->dwParam[5];
}

// 0x0000000140956B70
inline void sub_0000000140956B70(Object_140956B70* pArg1)
{
    unsigned char nLocal1;
    sub_000000014041AA30(pArg1->p00, (short*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}

// 0x0000000140958C00
inline void* sub_0000000140958C00(Object_140958C00_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001409998F0
inline void* sub_00000001409998F0(Object_1409998F0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140999AE0
inline void* sub_0000000140999AE0(Object_140999AE0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140999B30
inline void* sub_0000000140999B30(Object_140999B30_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001409D14A0
inline void sub_00000001409D14A0(Object_1409D14A0* pArg1, Object_1409D14A0_1* pArg2)
{
    int nLocal1 = pArg1->n00;
    int nLocal2 = pArg2->n00;
    pArg1->n00 = (nLocal1 - nLocal2) * 80;
    pArg2->n00 = (nLocal2 + nLocal1) * 80 >> 1;
}

// 0x00000001409D4040
inline int DataTablesGetNumStateBlocks(unsigned char nArg1)
{
    return sub_0000000140382210((unsigned long long)((void*)((unsigned long long)(&((Object_1409D4040*)sub_00000001405780A0(&((Object_1409D4040_1*)DataTablesGetInstance(nArg1))->n290))->n1F) / 32)));
}

// 0x0000000140A6A120
inline void* sub_0000000140A6A120(Object_140A6A120* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = 0;
    pArg1->n04 = nArg2;
    pArg1->t08 = *(Object_140A6A120_1*)sub_0000000140A7B640(&nArg3);
    pArg1->n0C = 0;
    return pArg1;
}

// 0x0000000140A6A180
inline void* sub_0000000140A6A180(Object_140A6A180* pArg1, void* pArg2)
{
    pArg1->n00 = UnitGetMode((UNIT const*)pArg2);
    pArg1->n04 = ItemGetInvPage((UNIT*)pArg2);
    pArg1->n08 = (unsigned short)UnitGetGameX((UNIT*)pArg2);
    pArg1->n0A = (unsigned short)UnitGetGameY((UNIT*)pArg2);
    pArg1->n0C = ItemGetBodyLoc((UNIT*)pArg2);
    return pArg1;
}

// 0x0000000140A806F0
inline unsigned short sub_0000000140A806F0(void* pArg1)
{
    Object_140A806F0* pLocal1 = (Object_140A806F0*)((void*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
        return 0;
    return pLocal1->n1A;
}

// 0x0000000140AC97F0
inline void* sub_0000000140AC97F0(Object_140AC97F0_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140AC9A30
inline void* sub_0000000140AC9A30(Object_140AC9A30_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x0000000140ADF5A0
inline int sub_0000000140ADF5A0()
{
    Object_140ADF5A0* pLocal1 = (Object_140ADF5A0*)DataTablesGetInstance(3);
    return sub_0000000140382210((unsigned long long)(sub_0000000140AE5DC0(&pLocal1->n4E0)));
}

// 0x0000000140AE73B0
inline bool bcIsNormalized(void* pArg1)
{
    return 4.7683716e-06f > bcAbs(sub_0000000140508E30((Object_140508E30*)(pArg1)) - 1.0f);
}

// 0x00000001419A8760
inline void sub_00000001419A8760(void** pArg1)
{
    if (!*pArg1)
        return;
    sub_00000001434D0DF0(*pArg1);
    *pArg1 = nullptr;
}

// 0x00000001419D8A20
inline int sub_00000001419D8A20(Object_1419D8A20* pArg1)
{
    Object_1419D8A20* file = pArg1;
#line 180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT(file);
    return file->n20;
}

// 0x00000001419D8AB0
inline bool sub_00000001419D8AB0(Object_1419D8AB0* hIndex)
{
#line 782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT(hIndex);
    Object_1419D8AB0* pLocal1 = hIndex;
    return sub_00000001419E1EA0(&pLocal1->n18);
}

// 0x00000001419D8B70
inline void sub_00000001419D8B70(void* pArg1)
{
    if (!pArg1)
        return;
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000141A00380();
    sub_00000001419DD240(pLocal2, pLocal1);
}

// 0x00000001419D9910
inline void* sub_00000001419D9910(Object_1419D9910* pArg1)
{
    Object_1419D9910* pLocal1 = pArg1;
    if (pLocal1)
        return sub_00000001406BAB00(&pLocal1->n18);
    return nullptr;
}

// 0x00000001419F3F20
inline int BITMANIP_Read(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    int nLocal1 = BITMANIP_ReadBits(pArg1, pArg2, pArg3, nArg4);
    return nLocal1;
}

