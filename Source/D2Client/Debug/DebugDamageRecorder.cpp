// Source/D2Client/Debug/DebugDamageRecorder.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 19 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/DebugPrivate.h"


struct Buffer;
struct LootFilterString;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_140875E30;
struct Object_140875E30_1;
struct Object_140875E30_2;
struct Object_140875E30_3;
struct Object_140875E30_4;
struct Object_140875E30_5;
struct Object_140875E30_6;
struct Object_140876080;
struct Object_140876080_1;
struct Object_140876080_2;
struct Object_1408763A0;
struct Object_140876430;
struct Object_140876430_1;
struct Object_140876430_2;
struct Object_1408769C0;
struct Object_140876B60;
struct Object_140876B60_1;
struct Object_140876C60;
struct Object_140876C60_1;
struct Object_1408771B0;
struct Object_1408771B0_1;
struct Object_140877B10;
struct Object_140877B10_1;
struct Object_140877BA0;
struct Object_140877F30;
struct Object_1408783E0;
struct Object_1408783E0_1;
struct Object_1408784E0;
struct Object_1408784E0_1;
struct Object_140878650;
struct Object_140878910;
struct Object_140879810;
struct Object_140879810_1;
struct Object_140879810_2;
struct sub_00000001408773D0_Arg;
struct sub_0000000140877410_Arg;


struct Buffer
{
    char _unk0x00[0x28];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};
struct Object_140875E30
{
    void* _unk0x00[2];
};
struct Object_140875E30_1
{
    void* p00;                          // 0x00
};
struct Object_140875E30_2
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_140875E30_3
{
    long long _unk0x00[2];
};
struct Object_140875E30_4
{
    void* _unk0x00[2];
};
struct Object_140875E30_5
{
    void* _unk0x00[3];
};
struct Object_140875E30_6
{
    void* _unk0x00[3];
};
struct Object_140876080
{
    void* _unk0x00[3];
};
struct Object_140876080_1
{
    void* _unk0x00[4];
};
struct Object_140876080_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1408763A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3F];
    int n40;                                // 0x40
    int n44;                                // 0x44
};
struct Object_140876430
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_140876430_1
{
    void* _unk0x00[3];
};
struct Object_140876430_2
{
    void* _unk0x00[3];
};
struct Object_1408769C0
{
    Object_1408769C0(void*);   // 0x00000001408769C0
    Object_1408769C0(const Object_1408769C0&);
    void* _unk0x00[5];
};
struct Object_140876B60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140876B60_1
{
    void* _unk0x00[2];
};
struct Object_140876C60
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140876C60_1
{
    void* _unk0x00[2];
};
struct Object_1408771B0
{
    char _unk0x00[0x48];
};
struct Object_1408771B0_1
{
    void* _unk0x00[4];
};
struct Object_140877B10
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_140877B10_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_140877BA0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_140877F30
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
};
struct Object_1408783E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1408783E0_1
{
    void* _unk0x00[20];
};
struct Object_1408784E0
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x2F];
    int n98;                            // 0x98
};
struct Object_1408784E0_1
{
    int n00;                            // 0x00
};
struct Object_140878650
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Object_140878910
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_140879810
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};
struct Object_140879810_1
{
    void* _unk0x00[3];
};
struct Object_140879810_2
{
    void* _unk0x00[3];
};
struct sub_00000001408773D0_Arg
{
    sub_00000001408773D0_Arg(void*);   // 0x00000001408773D0
    sub_00000001408773D0_Arg(const sub_00000001408773D0_Arg&);
    char _unk0x00[0xA8];
};
struct sub_0000000140877410_Arg
{
    sub_0000000140877410_Arg(void*);   // 0x0000000140877410
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140877410_Arg(const sub_0000000140877410_Arg&);
    char _unk0x00[0xA8];
};

extern char g_0000000149E8F748[];   // 0x0000000149E8F748
extern char g_0000000145C9E113[];   // 0x0000000145C9E113
extern char g_0000000145C9E114[];   // 0x0000000145C9E114
extern char g_0000000145C9E115[];   // 0x0000000145C9E115
extern char g_0000000145C9E116[];   // 0x0000000145C9E116
extern char g_0000000145C9E117[];   // 0x0000000145C9E117



static void* sub_0000000140876120(void* pArg1, UNIT* pArg2);
static void sub_00000001408763A0(Object_1408763A0* pArg1);
static void sub_0000000140876430(Object_140876430* pArg1);
static float sub_0000000140876B60(Object_140876B60* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140876C60(Object_140876C60* pArg1, void* pArg2, int nArg3);
static float sub_0000000140876D00(void* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140876D60(void* pArg1, void* pArg2, int nArg3);
void sub_00000001408783E0(unsigned char** pArg1, Object_1408783E0* pArg2);
static void sub_00000001408784E0(Object_1408784E0* pArg1, void* pArg2);
float sub_0000000140878650(Object_140878650* pArg1, Object_140876B60* pArg2);


// 0x0000000140875E30
void sub_0000000140875E30()
{
    if (!GameIsSinglePlayer())
    {
        Object_140875E30 tLocal1;
        sub_000000014294E3C0(sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1), 1.0f, 0.0f, 0.0f, 1.0f), (void*)"Only available in single player games");
        return;
    }
    sub_00000001429974F0(g_0000000149E8F748);
    if (sub_0000000140BC5040())
    {
        void* pLocal2;
        if (sub_000000014294EC40((void*)"Disable", sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f)))
        {
            sub_0000000140BC5020(0);
        }
    }
    else
    {
        void* pLocal3;
        if (sub_000000014294EC40((void*)"Enable", sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f)))
        {
            sub_0000000140BC5020(1);
        }
    }
    if (sub_0000000140BC5040())
    {
        unsigned char nLocal4 = 0;
        void* pLocal5;
        sub_0000000140BC5100(Object_1408769C0(((Object_140875E30_1*)sub_00000001408773A0(&pLocal5, &nLocal4))->p00));
        sub_0000000140BC50B0();
        if (nLocal4)
        {
            sub_0000000140876080(g_0000000149E8F748);
        }
    }
    Object_140875E30_2 tLocal6;
    if (sub_000000014294EC40((void*)"Clear", sub_00000001403D4670((Object_1403D4670*)(&tLocal6), 0.0f, 0.0f)))
    {
        Object_140875E30_4 tLocal7;
        *(Object_140875E30_3*)(&tLocal6.n10) = *(Object_140875E30_3*)sub_0000000140877860(&tLocal7);
        sub_0000000140878040(g_0000000149E8F748, &tLocal6.n10);
    }
    sub_000000014295CBA0(2, 0, 1);
    void* pLocal8 = g_0000000149E8F748;
    Object_140875E30_5 tLocal9;
    sub_00000001408793B0(pLocal8, &tLocal9);
    Object_140875E30_6 tLocal10;
    sub_0000000140879750(pLocal8, &tLocal10);
    for (; sub_0000000140878090(&tLocal9, &tLocal10); sub_00000001408782C0(&tLocal9))
    {
        void* pLocal11 = sub_00000001408782A0(&tLocal9);
        sub_0000000140876430((Object_140876430*)pLocal11);
    }
    sub_000000014295CBA0(1, 0, 1);
    sub_00000001429975D0();
}

// 0x0000000140876080
int sub_0000000140876080(void* pArg1)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg1;
    Object_140876080 tLocal3;
    sub_00000001408793B0(pLocal2, &tLocal3);
    Object_140876080_1 tLocal4;
    sub_0000000140879750(pLocal2, &tLocal4);
    for (; sub_0000000140878090(&tLocal3, &tLocal4); sub_00000001408782C0(&tLocal3))
    {
        Object_140876080_2* pLocal5 = (Object_140876080_2*)sub_00000001408782A0(&tLocal3);
        nLocal1 += sub_0000000140878910((Object_140878910*)(&pLocal5->n28));
    }
    return nLocal1;
}

// 0x0000000140876120
static void* sub_0000000140876120(void* pArg1, UNIT* pArg2)
{
    LootFilterString tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_0000000145C9E113, (unsigned long long)sub_0000000140335370(&nLocal2));
    LootFilterString tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)g_0000000145C9E114, (unsigned long long)sub_0000000140335370(&nLocal4));
    D2MonStatsTxt* pLocal5;
    int nLocal6;
    unsigned char nLocal7;
    switch (UnitGetType(pArg2))
    {
    case 0:
        sub_0000000140387B90(&tLocal1, sub_0000000140368010(UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugDamageRecorder.cpp", 102)));
        sub_0000000140387B90(&tLocal3, pArg2 ? (*(void**)&pArg2->uTypeData) : g_0000000145C9E115);
        break;
    case 1:
        nLocal6 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugDamageRecorder.cpp", 108);
        nLocal7 = UnitGetGameVersion((UNIT const*)pArg2);
        pLocal5 = (D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(nLocal7, nLocal6);
        sub_0000000140387B90(&tLocal1, pLocal5 ? StrGetStringById((*(short*)&pLocal5->wNameStr)) : g_0000000145C9E116);
        sub_0000000140387B90(&tLocal3, pArg2 ? CUNIT_GetUnitName(pArg2) : g_0000000145C9E117);
    }
    Buffer tLocal8;
    InlineString16(&tLocal8);
    int nLocal9 = UnitGetIdEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugDamageRecorder.cpp"), 117);
    void* pLocal10 = sub_000000014033DC20(&tLocal1);
    void* pLocal11 = sub_000000014033DC20(&tLocal3);
    sub_00000001404109E0(&tLocal8, (void*)"%s (%s) [%d]", pLocal11, pLocal10, nLocal9);
    sub_0000000140335390(pArg1, &tLocal8);
    ((void(*)(Buffer&))FreeBuffer)(tLocal8);
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal3));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal1));
    return pArg1;
}

// 0x00000001408763A0
static void sub_00000001408763A0(Object_1408763A0* pArg1)
{
    sub_000000014294E2D0((void*)"%s", sub_000000014033DC20(&pArg1->n00));
    sub_000000014295CC70();
    int nLocal1 = pArg1->n40 - pArg1->n44;
    if (nLocal1 != 0)
        sub_000000014294E2D0((void*)"%d (%+d)", pArg1->n40, nLocal1);
    else
        sub_000000014294E2D0((void*)"%d", pArg1->n40);
    sub_000000014295CC70();
}

// 0x0000000140876430
static void sub_0000000140876430(Object_140876430* pArg1)
{
    sub_00000001408763A0((Object_1408763A0*)pArg1);
    if (sub_0000000140876B30(&pArg1->n30, nullptr))
    {
        sub_00000001429968F0(0.0f);
        void* pLocal1 = sub_0000000140878280(&pArg1->n30);
        Object_140876430_1 tLocal2;
        sub_00000001408793B0(pLocal1, &tLocal2);
        Object_140876430_2 tLocal3;
        sub_0000000140879750(pLocal1, &tLocal3);
        for (; sub_0000000140878090(&tLocal2, &tLocal3); sub_00000001408782C0(&tLocal2))
        {
            void* pLocal4 = sub_00000001408782A0(&tLocal2);
            sub_0000000140876430((Object_140876430*)pLocal4);
        }
        sub_00000001429969A0(0.0f);
    }
}

// 0x0000000140876B60
static float sub_0000000140876B60(Object_140876B60* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140876AE0(&pArg1->n08, nullptr))
    {
        Object_140876B60_1 tLocal1;
        sub_0000000140877FE0(&pArg1->n08, sub_0000000140877210(&tLocal1));
        sub_0000000140877EA0(&tLocal1);
    }
    ((float(*)(void*, void*, sub_0000000140877410_Arg))sub_0000000140876D00)(sub_0000000140878280(&pArg1->n08), pArg2, sub_0000000140877410_Arg(pArg3));
    return sub_0000000140877CE0(pArg3);
}

// 0x0000000140876C60
static void sub_0000000140876C60(Object_140876C60* pArg1, void* pArg2, int nArg3)
{
    if (sub_0000000140876AE0(&pArg1->n08, nullptr))
    {
        Object_140876C60_1 tLocal1;
        sub_0000000140877FE0(&pArg1->n08, sub_0000000140877210(&tLocal1));
        sub_0000000140877EA0(&tLocal1);
    }
    sub_0000000140876D60(sub_0000000140878280(&pArg1->n08), pArg2, nArg3);
}

// 0x0000000140876D00
static float sub_0000000140876D00(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001408780E0(pArg1, pArg2);
    sub_00000001408784E0((Object_1408784E0*)pArg3, pLocal1);
    return sub_0000000140877CE0(pArg3);
}

// 0x0000000140876D60
static void sub_0000000140876D60(void* pArg1, void* pArg2, int nArg3)
{
    sub_00000001408785C0(&nArg3, sub_00000001408780E0(pArg1, pArg2));
}

// 0x00000001408771B0
void sub_00000001408771B0(void* pArg1, Object_1408771B0* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        Object_1408771B0_1 tLocal1;
        sub_0000000140879810((Object_140879810*)pArg1, &tLocal1, pArg2);
    }
}

// 0x0000000140877B10
void* sub_0000000140877B10(Object_140877B10* pArg1, Object_140877B10_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    void* pLocal1 = &pArg1->n08;
    sub_00000001408779F0(pLocal1, &pArg2->n08);
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    return pArg1;
}

// 0x0000000140877BA0
void* sub_0000000140877BA0(Object_140877BA0* pArg1)
{
    pArg1->n00 = 0;
    sub_0000000140877A80(&pArg1->n08);
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    return pArg1;
}

// 0x0000000140877F30
float sub_0000000140877F30(Object_140877F30* pArg1)
{
    sub_0000000140877DB0(&pArg1->n68);
    return sub_0000000140572060(&pArg1->n10);
}

// 0x00000001408783E0
void sub_00000001408783E0(unsigned char** pArg1, Object_1408783E0* pArg2)
{
    **pArg1 = 1;
    void* pLocal1 = UnitGetFromId(pArg2->n00, pArg2->n04);
    if (pLocal1)
    {
        Object_1408783E0_1 tLocal2;
        Object_1408783E0_1* pLocal3 = &tLocal2;
        void* pLocal4 = sub_00000001408774D0(pLocal3, pArg2);
        Buffer tLocal5;
        void* pLocal6 = sub_0000000140876120(&tLocal5, (UNIT*)pLocal1);
        sub_0000000140876DB0(g_0000000149E8F748, pLocal6, pLocal4);
        ((void(*)(Buffer&))FreeBuffer)(tLocal5);
    }
}

// 0x00000001408784E0
static void sub_00000001408784E0(Object_1408784E0* pArg1, void* pArg2)
{
    int nLocal1 = pArg1->n98;
    int nLocal2;
    sub_0000000140876C60((Object_140876C60*)pArg2, &pArg1->n68, ((Object_1408784E0_1*)sub_0000000140877460(&nLocal2, &nLocal1))->n00);
}

// 0x0000000140878650
float sub_0000000140878650(Object_140878650* pArg1, Object_140876B60* pArg2)
{
    return ((float(*)(Object_140876B60*, void*, sub_00000001408773D0_Arg))sub_0000000140876B60)(pArg2, &pArg1->n10, sub_00000001408773D0_Arg(&pArg1->n00));
}

// 0x00000001408788E0
void sub_00000001408788E0(int* pArg1, int nArg2)
{
    *pArg1 += nArg2;
}

// 0x0000000140878910
int sub_0000000140878910(Object_140878910* pArg1)
{
    pArg1->n1C = pArg1->n18;
    pArg1->n18 = pArg1->n00;
    if (sub_0000000140876B30(&pArg1->n08, nullptr))
    {
        int nLocal1 = sub_0000000140876080(sub_0000000140878280(&pArg1->n08));
        int nLocal2 = pArg1->n18;
        pArg1->n18 = nLocal2 + nLocal1;
    }
    return pArg1->n18;
}

// 0x0000000140879810
void* sub_0000000140879810(Object_140879810* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001408768F0(&nLocal3, sub_0000000140878ED0(pArg1, &nLocal2));
    void* pLocal4 = sub_000000014035A7E0(&nLocal1, sub_00000001408771A0(pArg3));
    sub_00000001408792B0(pArg1);
    void* pLocal5 = sub_0000000140879150(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_0000000140879090(pArg1, pLocal5, sub_00000001408771A0(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_140879810_1 tLocal9;
        sub_0000000140876A20(pArg2, sub_0000000140877810(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_0000000140879350(&nLocal3, (void*)1);
    void* pLocal11 = operator new(80, pLocal10);
    sub_00000001408767D0(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_0000000140878F00(pArg1))
        pLocal5 = sub_0000000140879150(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_140879810_2 tLocal13;
    sub_0000000140876A20(pArg2, sub_0000000140877810(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}

