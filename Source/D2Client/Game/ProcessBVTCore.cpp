// Source/D2Client/Game/ProcessBVTCore.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 18 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include <intrin.h>
#include <new>
#include "D2R/GlobalInitParams.h"
#include "D2R/Records.h"
#include "D2Client/GamePrivate.h"


struct Class_1405C2330;
struct D2ItemsTable;
struct Object_1405A6450;
struct Object_1405B5AC0;
struct Object_1405B5B10;
struct Object_1405B8930;
struct Object_1405BBA30;
struct Object_1405BBAB0;
struct Object_1405C2370;
struct Object_1405C2370_1;
struct Object_1405C2470;
struct Object_1405C2470_1;
struct Object_1405C3E40;


struct Class_1405C2330
{
    void* operator=(void*);   // 0x00000001405C2330
    void* _unk0x00[1];
};
struct D2ItemsTable
{
    unsigned char n00;                      // 0x00
};
struct Object_1405A6450
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1405B5AC0
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct Object_1405B5B10
{
    char _unk0x00[0x1C0];
};
struct Object_1405B8930
{
    char _unk0x00[0x1C0];
};
struct Object_1405BBA30
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
};
struct Object_1405BBAB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    unsigned char n29;                      // 0x29
};
struct Object_1405C2370
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
};
struct Object_1405C2370_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
};
struct Object_1405C2470
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_1405C2470_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1405C3E40
{
    void* p00;                          // 0x00
};

extern char g_0000000145C39A95[];   // 0x0000000145C39A95
extern char g_00000001499683D8[];   // 0x00000001499683D8



static void* sub_00000001405B8930(Object_1405B8930* pArg1, void* pArg2, int nArg3);


// 0x000000014059D690
int sub_000000014059D690(int nArg1)
{
    int nLocal1 = -1;
    D2ItemsTable* pLocal2 = (D2ItemsTable*)DATATBLS_GetItemsTable(GetGlobalInitParams().gameVersion);
    if (pLocal2)
    {
        int nLocal3;
        int nLocal4 = *(int*)sub_00000001405B9DA0(&nLocal3, &nArg1);
        int nLocal5 = nLocal4;
        void* pLocal6 = sub_00000001405CE7C0((Object_1405CE7C0_1*)(&pLocal2->n00));
        void* pLocal7 = sub_00000001405CE690(&pLocal2->n00);
        void* pLocal8 = sub_00000001405B8930((Object_1405B8930*)pLocal7, pLocal6, nLocal5);
        if (pLocal8 != sub_00000001405CE7C0((Object_1405CE7C0_1*)(&pLocal2->n00)))
            nLocal1 = sub_00000001403EBB60(sub_00000001405B88F0(sub_00000001405CE690(&pLocal2->n00), pLocal8));
    }
    return nLocal1;
}

// 0x00000001405A6450
void* sub_00000001405A6450(Object_1405A6450* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    Object_1405A6450* pLocal1 = pArg1;
    sub_0000000140335390(pLocal1, sub_00000001403352B0(pArg3));
    __stosb((unsigned char*)(&pArg1->n28), 0, 48);
    sub_00000001405BBAB0((Object_1405BBAB0*)(&pArg1->n28));
    return pArg1;
}

// 0x00000001405B5AC0
void* sub_00000001405B5AC0(Object_1405B5AC0* pThis, void* pArg2)
{
    pThis->n118 = 0;
    sub_0000000141599C20(pThis, pArg2, 56);
    return pThis;
}

// 0x00000001405B5B10
void* sub_00000001405B5B10(Object_1405B5B10* pArg1, Object_1405B5B10* pArg2, unsigned char nArg3)
{
    return (void*)(pArg2 - pArg1);
}

// 0x00000001405B8930
static void* sub_00000001405B8930(Object_1405B8930* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_00000001405C52F0(&nArg3, (int*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x00000001405BBA30
void* sub_00000001405BBA30(Object_1405BBA30* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_1405BBA30* pLocal1 = pArg1;
    sub_00000001403D4050(pLocal1, pArg2);
    pArg1->n28 = nArg3;
    pArg1->n29 = nArg4;
    sub_0000000140356920(pArg2);
    return pArg1;
}

// 0x00000001405BBAB0
void* sub_00000001405BBAB0(Object_1405BBAB0* pArg1)
{
    sub_00000001405BB990(&pArg1->n00);
    pArg1->n28 = 1;
    pArg1->n29 = 0;
    return pArg1;
}

// 0x00000001405C2370
void* sub_00000001405C2370(Object_1405C2370* pArg1, Object_1405C2370_1* pArg2)
{
    *(Class_1405C2330*)(&pArg1->n00) = &pArg2->n00;
    pArg1->n28 = pArg2->n28;
    pArg1->n29 = pArg2->n29;
    return pArg1;
}

// 0x00000001405C2470
void* sub_00000001405C2470(Object_1405C2470* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001405A1330(&nLocal3, sub_00000001405CE280(pArg1, &nLocal2));
    sub_00000001405CE590(pArg1);
    Object_1405C2470_1** pLocal4 = (Object_1405C2470_1**)sub_00000001405CE500(pArg1, sub_000000014035A7E0(&nLocal1, pArg2));
    Object_1405C2470_1** pLocal5 = (Object_1405C2470_1**)sub_00000001405CE440(pArg1, pLocal4, pArg2);
    Object_1405C2470_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1405C2470_1*)sub_00000001405CE630(&nLocal3, (void*)1);
        void* pLocal7 = operator new(96, pLocal6);
        void* pLocal8 = sub_00000001403352C0(pArg2);
        Object_1405C2470_1* pLocal9 = *pLocal4;
        sub_00000001405A1270(pLocal7, pLocal9, g_0000000145C39A95, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001405CE2B0(pArg1);
    }
    return &pLocal6->n30;
}

// 0x00000001405C2960
void sub_00000001405C2960(void* pArg1)
{
    sub_0000000140823980(200, 7, 0);
}

// 0x00000001405C2990
void sub_00000001405C2990(void* pArg1)
{
    sub_0000000140823980(8, 13, 0);
}

// 0x00000001405C37A0
void sub_00000001405C37A0(void* pArg1)
{
    sub_0000000140823980(8, 13, (bool)1);
}

// 0x00000001405C3E40
bool sub_00000001405C3E40(Object_1405C3E40* pArg1, ...)
{
    void* pLocal1 = c_str(pArg1->p00);
    return sub_00000001405A7F20((bcErrorRecord*)g_00000001499683D8, "Duplicate BVT test case", *(void*const*)(&pLocal1));
}

// 0x00000001405C4360
void sub_00000001405C4360(void* pArg1)
{
    sub_0000000140823980(0, 13, 0);
}

// 0x00000001405C43B0
void sub_00000001405C43B0(void* pArg1)
{
    sub_0000000140823980(9, 12, 0);
}

// 0x00000001405C4BB0
void sub_00000001405C4BB0(void* pArg1)
{
    sub_0000000140823980(0, 13, (bool)1);
}

// 0x00000001405C4E40
void sub_00000001405C4E40(void* pArg1)
{
    sub_0000000140823980(200, 7, (bool)1);
}

// 0x00000001405C52C0
void sub_00000001405C52C0(void* pArg1)
{
    sub_0000000140823980(9, 12, (bool)1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001405BBAF0
