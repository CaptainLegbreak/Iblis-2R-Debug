// Source/D2Common/DataTbls/FieldTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 9 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "D2Common/DataTblsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define FIELD_CELL(pFieldArg, nPosX, nPosY) \
    gpFieldData[((((nPosY) - (pFieldArg)->nY + gnFieldCenterY) << 8) - (pFieldArg)->nX + gnFieldCenterX + (nPosX))]

struct D2FieldStrc;
struct IAllocator_415AEB00;
struct Interface_140B52610;
struct Object_140B52430;
struct Object_140B52430_1;
struct Object_140B52430_2;
struct Object_140B52430_3;
struct Object_140B527B0;
struct Object_140B528A0;
struct Object_140B52940;
struct Object_140B52940_1;
struct Object_140B52940_2;
struct Object_1419A8F70_1;
struct Temp;
struct sub_00000001419A91C0_Object;


typedef void* (*Fn_140B52430)(void*, void*, int);
typedef void (*Fn_140B527B0)(void*, void*);
struct D2FieldStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct IAllocator_415AEB00
{
    Object_140B527B0* pVtbl;                // 0x00
};
   // eight bytes passed as an object
struct Interface_140B52610
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
#pragma pack(push, 1)
struct Object_140B52430
{
    char _unk0x00[0x2];
    int n02;                                // 0x02
    int n06;                                // 0x06
    unsigned char n0A;                      // 0x0A
};
#pragma pack(pop)
struct Object_140B52430_1
{
    char _unk0x00[0x110];
};
struct Object_140B52430_2
{
    char _unk0x00[0x10];
};
struct Object_140B52430_3
{
    char _unk0x00[0x8];
    Fn_140B52430 p08;                       // 0x08
};
struct Object_140B527B0
{
    char _unk0x00[0x20];
    Fn_140B527B0 p20;                       // 0x20
};
struct Object_140B528A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B52940
{
    int n00;                            // 0x00
};
struct Object_140B52940_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B52940_2
{
    int n00;                            // 0x00
};
struct Temp
{
    void* p;                                // 0x00
};

extern int g_00000001499BAC00[];   // 0x00000001499BAC00
extern int g_00000001499BAC28[];   // 0x00000001499BAC28
extern Object_140B52430* g_0000000149E92D80;   // 0x0000000149E92D80
extern void* g_0000000149E92D88;   // 0x0000000149E92D88
extern int g_0000000149E92D90;   // 0x0000000149E92D90
extern int g_0000000149E92D94;   // 0x0000000149E92D94
extern int g_0000000149E92D98;   // 0x0000000149E92D98
extern int g_0000000149E92D9C;   // 0x0000000149E92D9C
extern int g_0000000149E92DA0;   // 0x0000000149E92DA0
extern int g_0000000149E92DA8[];   // 0x0000000149E92DA8

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};



extern "C" unsigned char* gpFieldData;
extern "C" int gnFieldCenterX;
extern "C" int gnFieldCenterY;
extern "C" const int gnFieldXOffsets[9];
extern "C" const int gnFieldYOffsets[9];

// 0x0000000140B52430
void sub_0000000140B52430(unsigned char nArg1)
{
    if (g_0000000149E92D80)
        sub_0000000140B52610(nArg1);
    Object_140B52430_1 tLocal1;
    sub_0000000140488590(&tLocal1, (void*)"%s\\ExpField.D2", "data\\global");
    sub_00000001419A91C0_Object* file = (sub_00000001419A91C0_Object*)FOpenFile(&tLocal1, 1);
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\FieldTbls.cpp"
    D2_ASSERT(file);
    Object_140B52430_2 tLocal2;
    void* pLocal3;
    sub_0000000140B52CF0(&tLocal2, sub_0000000140B52D40(&pLocal3, &file));
    void* pLocal4 = sub_00000001419A91C0(file);
    IAllocator_415AEB00* pLocal5 = ((IAllocator_415AEB00*)FOG_GetAllocator());
    g_0000000149E92D80 = (Object_140B52430*)(*(Object_140B52430_3**)&pLocal5->pVtbl)->p08(pLocal5, pLocal4, 16);
    FReadFile((Object_1419A8F70_1*)file, g_0000000149E92D80, pLocal4, nullptr);
    g_0000000149E92D88 = &g_0000000149E92D80->n0A;
    g_0000000149E92D90 = g_0000000149E92D80->n02;
    g_0000000149E92D94 = g_0000000149E92D80->n06;
    g_0000000149E92D98 = g_0000000149E92D90 * g_0000000149E92D94;
    g_0000000149E92D9C = g_0000000149E92D90 >> 1;
    g_0000000149E92DA0 = g_0000000149E92D94 >> 1;
    for (int nLocal6 = 0; nLocal6 < 9; ++nLocal6)
    {
        g_0000000149E92DA8[nLocal6] = g_00000001499BAC28[nLocal6] * g_0000000149E92D90 + g_00000001499BAC00[nLocal6];
    }
    sub_0000000140B52DC0(&tLocal2);
}

// 0x0000000140B52610
int sub_0000000140B52610(unsigned char nArg1)
{
    if (g_0000000149E92D80)
    {
        void* pLocal1 = FOG_GetAllocator();
        ((Interface_140B52610*)pLocal1)->vf4(Temp{ g_0000000149E92D80 });
    }
    g_0000000149E92D80 = 0;
    g_0000000149E92D88 = 0;
    g_0000000149E92D94 = 0;
    g_0000000149E92D90 = 0;
    g_0000000149E92D98 = 0;
    g_0000000149E92D9C = 0;
    g_0000000149E92DA0 = 0;
    return 1;
}

// 0x0000000140B526B0
void sub_0000000140B526B0(unsigned char nArg1, int* pArg2, int* pArg3)
{
    *pArg2 = g_0000000149E92D9C;
    *pArg3 = g_0000000149E92DA0;
}

// 0x0000000140B526E0
int sub_0000000140B526E0(unsigned char nArg1)
{
    return g_0000000149E92D90;
}

// 0x0000000140B527B0
void sub_0000000140B527B0(void* pArg1)
{
    void* tField = pArg1;
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\FieldTbls.cpp"
    D2_ASSERT(tField);
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    pLocal1->pVtbl->p20(pLocal1, tField);
}

// 0x0000000140B52830
void sub_0000000140B52830(D2FieldStrc* pArg1, int nArg2, int nArg3)
{
    D2FieldStrc* tField = pArg1;
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\FieldTbls.cpp"
    D2_ASSERT(tField);
    tField->nX = nArg2;
    tField->nY = nArg3;
}

// 0x0000000140B528A0
unsigned char sub_0000000140B528A0(void* pArg1, int nArg2, int nArg3)
{
    Object_140B528A0* tField = (Object_140B528A0*)pArg1;
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\FieldTbls.cpp"
    D2_ASSERT_TEXT(tField, "tField");
    int nLocal2 = (nArg3 - tField->n04) * 256 + (nArg2 - tField->n00);
    return (unsigned char)((unsigned char*)g_0000000149E92D88)[nLocal2];
}

// 0x0000000140B52940
int D2Common_11098(D2FieldStrc* pArg1, Object_140B52940* pArg2, Object_140B52940_2* pArg3)
{
    Object_140B52940_1* tField = (Object_140B52940_1*)pArg1;
#line 179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\FieldTbls.cpp"
    D2_ASSERT_TEXT(tField, "tField");
    int nLocal2 = (pArg3->n00 - tField->n04 + g_0000000149E92DA0) * 256 + (pArg2->n00 - tField->n00 + g_0000000149E92D9C);
    int nLocal3 = ((unsigned char*)g_0000000149E92D88)[nLocal2];
    pArg2->n00 += ((int*)g_00000001499BAC00)[nLocal3];
    pArg3->n00 += ((int*)g_00000001499BAC28)[nLocal3];
    nLocal2 = (pArg3->n00 - tField->n04 + g_0000000149E92DA0) * 256 + (pArg2->n00 - tField->n00 + g_0000000149E92D9C);
    nLocal3 = ((unsigned char*)g_0000000149E92D88)[nLocal2];
    if (nLocal3 == 8)
    {
        return 0;
    }
    else
    {
        return 1;
    }
}

// 0x0000000140B52A90
int D2Common_11099(D2FieldStrc* pField, ROOM* pRoom, int nX, int nY, int fMask)
{
    if (!pRoom)
    {
        return 0;
    }

    if (COLLISION_CheckMask(pRoom, nX, nY, fMask))
    {
        return 1;
    }

    while (D2Common_11098(pField, (Object_140B52940*)(&nX), (Object_140B52940_2*)(&nY)))
    {
        if (COLLISION_CheckMask(pRoom, nX, nY, fMask))
        {
            return 1;
        }
    }

    return 0;
}

