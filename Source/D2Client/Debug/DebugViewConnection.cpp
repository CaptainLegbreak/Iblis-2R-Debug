// Source/D2Client/Debug/DebugViewConnection.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 75 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <cstddef>
#include <new>
#include <cstdlib>
#include "D2Assert.h"
#include "intrin.h"
#include "D2Client/DebugPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Frame_140342920_1;
struct IAllocator_415AEB00;
struct Obj14008A280;
struct Object_1403419D0;
struct Object_1403419D0_1;
struct Object_1403419D0_2;
struct Object_140341AA0;
struct Object_140341B30;
struct Object_140341B30_1;
struct Object_140341B30_2;
struct Object_140341CC0;
struct Object_1403423B0;
struct Object_1403423E0;
struct Object_140342400;
struct Object_140342400_in41F50;
struct Object_140342400_in42040;
struct Object_140342460;
struct Object_1403424B0;
struct Object_1403424B0_1;
struct Object_140342510;
struct Object_1403425F0;
struct Object_1403426F0;
struct Object_1403426F0_1;
struct Object_1403426F0_2;
struct Object_1403426F0_3;
struct Object_140342920;
struct Object_140342920_1;
struct Object_140342920_2;
struct Object_140343010;
struct Object_140343010_1;
struct Object_140343010_2;
struct Object_1403430F0;
struct Object_140343390;
struct Object_140343890;
struct Object_140343890_1;
struct Object_140343FA0;
struct Object_140343FA0_1;
struct Object_140344930;
struct Object_140344930_1;
struct Object_140344930_2;
struct Object_140344BA0;
struct Object_140344BF0;
struct Object_140344BF0_1;
struct Object_140344BF0_2;
struct Object_140344BF0_3;
struct Object_140344BF0_4;
struct Object_140344BF0_5;
struct Object_140344BF0_6;
struct Object_140344BF0_7;
struct Object_140344DF0;
struct Object_1403450B0;
struct Object_1403450B0_1;
struct Object_140345180;
struct Object_140345180_1;
struct Object_140345250;
struct Object_1403454A0;
struct Object_1403454A0_1;
struct Object_140345540;
struct Object_140345770;
struct Object_1403458A0;
struct Object_140345970;
struct Object_140345970_in425F0;
struct Object_140345A40;
struct Object_140345A40_1;
struct Object_140345AC0;
struct Object_140345AC0_1;
struct Object_140345DA0;
struct Object_140346000;
struct Object_140346000_1;
struct Object_140346480;
struct Object_1403465E0;
struct Object_1403465E0_1;
struct Object_140346910;
struct Object_140346910_1;
struct Object_140346A20;
struct Object_140346AF0;
struct Object_140346B10;
struct Object_140346B10_1;
struct Object_140346B10_2;
struct Object_140346C90;
struct Object_140346C90_1;
struct Object_140346C90_2;
struct Object_140346C90_3;
struct Object_140346C90_4;
struct Object_140346D90;
struct Object_140346D90_1;
struct Object_140346D90_2;
struct Object_140346D90_3;
struct Object_140346D90_4;
struct Object_140346EC0;
struct Object_140346EC0_1;
struct Object_1403473F0;
struct Object_140347550;
struct Object_140347C40;
struct Object_1404E6BD0_1;
struct Queue_140346910;
struct Queue_1412BFEC0;
struct ReadGuard_140782640;
struct ReadWriteLock_140782640;
struct RefCount_1412BFEC0;
struct SharedPtr_1412BFEC0;
struct sub_0000000140345800_Object;


typedef void (*Fn_1403444E0)();
typedef void (*Fn_1403465E0)(void*, void*);
struct Object_140342920
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int _unk0x14;
};
struct Frame_140342920_1
{
    int nLocal10;
    void* pLocal6;
    Object_140342920 tLocal1;
    unsigned long long nLocal9;
    void* pLocal5;
};
struct IAllocator_415AEB00
{
    Object_1404E6BD0_1* pVtbl;              // 0x00
};
struct Obj14008A280
{
    void* p0;                               // 0x00
    void* p8;                               // 0x08
    void* p10;                              // 0x10
};
struct Object_1403419D0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2FF];
    unsigned int n308;                  // 0x308
    char _unk0x30C[0x4];
    void* p310;                         // 0x310
};
struct Object_1403419D0_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned char n04;                  // 0x04
};
struct Object_1403419D0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140341AA0
{
    char _unk0x00[0x308];
    int n308;                               // 0x308
};
struct Object_140341B30_1
{
    long long _unk0x00[2];
};
struct Object_140341B30
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    Object_140341B30_1 a10[47];
    char _unk0x300[0x8];
    int n308;                           // 0x308
};
struct Object_140341B30_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_140341CC0
{
    char _unk0x00[0x8];
    unsigned char an08[1];                  // 0x08
    char _unk0x09[0x2FF];
    unsigned int n308;                      // 0x308
};
struct Object_1403423B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x307];
    void* p310;                             // 0x310
};
struct Object_1403423E0
{
    char _unk0x00[0x308];
    int n308;                               // 0x308
};
struct Object_140342400
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2FF];
    unsigned int n308;                      // 0x308
    char _unk0x30C[0x4];
    long long n310;                         // 0x310
};
struct Object_140342400_in41F50
{
    char _unk0x00[0x310];
    long long n310;                         // 0x310
};
struct Object_140342400_in42040
{
    char _unk0x00[0x310];
    void* n310;                             // 0x310
};
struct Object_140342460
{
    int sub_0000000140342460();   // 0x0000000140342460
    void* _unk0x00[1];
};
struct Object_1403424B0_1
{
    void* _unk0x00[2];
};
struct Object_1403424B0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0xE];
    Object_1403424B0_1 a10[1];
};
struct Object_140342510
{
    void* sub_0000000140342510();   // 0x0000000140342510
    void* _unk0x00[1];
};
struct Object_1403425F0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
};
struct Object_1403426F0
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[97];
};
struct Object_1403426F0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1403426F0_2
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
};
struct Object_1403426F0_3
{
    int n00;                            // 0x00
};
struct Object_140342920_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140342920_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    unsigned char n04;                  // 0x04
};
struct Object_140343010
{
    unsigned char n00;                      // 0x00
};
struct Object_140343010_1
{
    void* _unk0x00[3];
};
struct Object_140343010_2
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_1403430F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};
struct Object_140343390
{
    unsigned char n00;                      // 0x00
};
struct Object_140343890
{
    int n00;                            // 0x00
};
struct Object_140343890_1
{
    int n00;                            // 0x00
};
struct Object_140343FA0
{
    unsigned long long n00;             // 0x00
};
struct Object_140343FA0_1
{
    unsigned long long n00;             // 0x00
};
struct Object_140344930
{
    void* p00;                          // 0x00
};
struct Object_140344930_1
{
    void* p00;                          // 0x00
};
struct Object_140344930_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_140344BA0
{
    unsigned char n00;                  // 0x00
};
struct Object_140344BF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_140344BF0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140344BF0_2
{
    void* _unk0x00[2];
};
struct Object_140344BF0_3
{
    void* _unk0x00[2];
};
struct Object_140344BF0_4
{
    void* _unk0x00[2];
};
struct Object_140344BF0_5
{
    void* _unk0x00[2];
};
struct Object_140344BF0_6
{
    void* _unk0x00[3];
};
struct Object_140344BF0_7
{
    void* _unk0x00[2];
};
struct Object_140344DF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
};
struct Object_1403450B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x9F];
    unsigned char nB0;                      // 0xB0
};
struct Object_1403450B0_1
{
    void* _unk0x00[1];
};
struct Object_140345180
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140345180_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140345250
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
};
struct Object_1403454A0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1403454A0_1
{
    int _unk0x00[11];
};
struct Object_140345540
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
};
struct Object_140345770
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_1403458A0
{
    void* p00;                          // 0x00
    void* volatile p08;                          // 0x08
};
struct Object_140345970
{
    unsigned char n00;                      // 0x00
};
struct Object_140345970_in425F0
{
    char _unk0x00[0x18];
};
struct Object_140345A40
{
    void* p00;                          // 0x00
};
struct Object_140345A40_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140345AC0
{
    unsigned char n00;                  // 0x00
};
struct Object_140345AC0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140345DA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140346000
{
    void* p00;                          // 0x00
    Object_140346000_1* p08;            // 0x08
};
struct Object_140346000_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140346480
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x47];
    void* p58;                          // 0x58
    unsigned long long n60;             // 0x60
    char _unk0x68[0x8];
    int n70;                            // 0x70
};
struct Object_1403465E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};
struct Object_1403465E0_1
{
    char _unk0x00[0x20];
    Fn_1403465E0 p20;                       // 0x20
};
struct Object_140346910
{
    void* _unk0x00[3];
};
struct Queue_140346910
{
    bool sub_0000000140346670(Object_140346910*);   // 0x0000000140346670
    void* p00;
};
struct Object_140346910_1
{
    char _unk0x00[0x10];
    Queue_140346910 t10;                 // 0x10
};
struct Object_140346A20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140346AF0
{
    char _unk0x00[0xB0];
    bool bB0;                               // 0xB0
};
struct Object_140346B10
{
    void* _unk0x00[3];
};
struct Object_140346B10_1
{
    void* p00;                              // 0x00
    void* _unk0x08[1];
};
struct Object_140346B10_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140346C90
{
    void* _unk0x00[2];
};
struct Object_140346C90_1
{
    void** p00;                             // 0x00
    Object_140346C90_4* p08;                // 0x08
};
struct Object_140346C90_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140346C90_3
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140346C90_4
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140346D90
{
    void* _unk0x00[3];
};
struct Object_140346D90_1
{
    void* p00;                              // 0x00
    Object_140346D90_4* p08;                // 0x08
};
struct Object_140346D90_2
{
    unsigned char n00;                      // 0x00
};
struct Object_140346D90_3
{
    void** p00;                             // 0x00
    void* p08;                              // 0x08
};
struct Object_140346D90_4
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_140346EC0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x2F];
    void* p60;                          // 0x60
    long long n68;                      // 0x68
    int n70;                            // 0x70
};
struct Object_140346EC0_1
{
    char _unk0x00[0x8];
};
struct Object_1403473F0
{
    virtual void* Slot0(int);
    virtual void Slot1();
    char ac08[1];                           // 0x08
    char _unk0x09[0x23];
    unsigned int n2C;                       // 0x2C
    int n30;                                // 0x30
};
struct Object_140347550
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
    void* _unk0x00[1];
};
struct RefCount_1412BFEC0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Destroy();
    virtual void DeleteThis();
    volatile long nUses;    // 0x08
    volatile long nWeaks;   // 0x0C

    void Decwref()
    {
        long nWeaksLeft = _InterlockedExchangeAdd(&nWeaks, -1);
        if (nWeaksLeft - 1 == 0)
            DeleteThis();
    }

    void Decref();   // 0x0000000140348110
};
struct SharedPtr_1412BFEC0
{
    void* pObject;
    RefCount_1412BFEC0* pRep;

    SharedPtr_1412BFEC0();   // 0x0000000140345010

    ~SharedPtr_1412BFEC0()
    {
        if (pRep)
            pRep->Decref();
    }
};
class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};
struct sub_0000000140345800_Object
{
    char _unk0x00[0x10];
    char tMember;                                    // +0x10
};

extern char g_0000000149D2B558[];   // 0x0000000149D2B558
extern char g_0000000149D2B630[];   // 0x0000000149D2B630
extern char g_0000000149D2B570[];   // 0x0000000149D2B570
extern void* g_0000000149D2B640;   // 0x0000000149D2B640
extern void* g_0000000149D2B638;   // 0x0000000149D2B638
extern char g_0000000145B90F20[];   // 0x0000000145B90F20
extern char g_0000000145B910B8[];   // 0x0000000145B910B8
extern char g_0000000145B90BF0[];   // 0x0000000145B90BF0
extern char g_00000001481714C0[];   // 0x00000001481714C0
extern char g_0000000145B90B50[];   // 0x0000000145B90B50
extern char g_0000000145B90BB0[];   // 0x0000000145B90BB0
extern char g_0000000149944F70[];   // 0x0000000149944F70
extern char g_0000000149945070[];   // 0x0000000149945070

namespace blz {
struct attributes
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0x1F];
    int stack_size;                         // 0x20
    int affinity;                           // 0x24
    int priority;                           // 0x28
};
}

void sub_00000001403444E0(Fn_1403444E0* pArg1);   // 0x00000001403444E0
// iblis: differs the caller's types
void* sub_00000001403452D0(blz::attributes* pArg1);   // 0x00000001403452D0
void sub_00000001437D55F0(void*, size_t);   // 0x00000001437D55F0
// iblis: differs the caller's types


extern "C" void* memcpy(void*, const void*, unsigned long long);
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace blz { struct attributes; }
extern "C" void abort();
extern "C" void* memset(void*, int, unsigned long long);
extern "C" long _InterlockedExchangeAdd(long volatile* Addend, long Value);

// 0x00000001403419D0
void* sub_00000001403419D0(Object_1403419D0* pArg1, Object_1403419D0_1* pData, int nArg3)
{
    pArg1->p310 = &pArg1->n08;
#line 299 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT_TEXT(pData, "pData != NULL");
    pArg1->n308 = nArg3 - 4;
    pArg1->n00 = pData->n00;
    if (pArg1->n308 > 0)
    {
        memcpy(&((Object_1403419D0_2*)(&pArg1->n08))->n00, &pData->n04, (unsigned long long)pArg1->n308);
    }
    return pArg1;
}

// 0x0000000140341AA0
void sub_0000000140341AA0(Object_140341AA0* pArg1)
{
    pArg1->n308 = 0;
    sub_00000001403423B0((Object_1403423B0*)pArg1);
}

// 0x0000000140341AD0
int sub_0000000140341AD0(void* pArg1)
{
    return 768;
}

// 0x0000000140341AF0
int sub_0000000140341AF0(void* pArg1)
{
    int nLocal1 = sub_0000000140341AD0(pArg1);
    return nLocal1 - sub_00000001403423E0((Object_1403423E0*)pArg1);
}

// 0x0000000140341B30
void sub_0000000140341B30(Object_140341B30* pArg1, void* pArg2, int nArg3)
{
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT_TEXT(pArg1->n00 >= 20, "m_type >= XDM_LARGE_MESSAGE_START");
#line 334 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT_TEXT(pArg1->n08 + 1 <= 47, "m_largeDataInfo.dwLargeDataCount + 1 <= MAX_LARGE_DATA");
    void* pLocal1 = &pArg1->a10[pArg1->n08];
    ++pArg1->n08;
    Object_140341B30_2* pLocal2 = (Object_140341B30_2*)pLocal1;
    pLocal2->n08 = nArg3;
    pLocal2->p00 = pArg2;
    pArg1->n308 += nArg3;
}

// 0x0000000140341CC0
void sub_0000000140341CC0(Object_140341CC0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->an08[(unsigned long long)pArg1->n308];
    void* pLocal2 = (void*)(unsigned long long)(sub_0000000140343EA0(pArg1->an08) - pArg1->n308 - 1);
    ((void*(*)(void*, void*, void*))bcStrCopy)(pLocal1, pLocal2, pArg2);
    int nLocal3 = strlen((const char*)pLocal1);
    unsigned int nLocal4 = pArg1->n308;
    pArg1->n308 = nLocal4 + nLocal3;
}

// 0x0000000140341DC0
void sub_0000000140341DC0(void* pArg1, short nArg2)
{
    sub_0000000140342570(pArg1, &nArg2, (unsigned int)2);
}

// 0x0000000140341DF0
void sub_0000000140341DF0(void* pArg1, int nArg2)
{
    sub_0000000140342570(pArg1, &nArg2, (unsigned int)4);
}

// 0x0000000140341F10
void sub_0000000140341F10(void* pArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = nArg2;
    sub_0000000140341C20(pArg1, &nLocal1, 1);
}

// 0x0000000140341F50
void sub_0000000140341F50(void* pArg1, void* pData, int nArg3)
{
    if (nArg3 == 0)
        return;
#line 457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT(pData != NULL);
    int dwDataLeft = sub_0000000140342400((Object_140342400*)((Object_140342400_in41F50*)pArg1));
#line 460 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT(dwDataLeft != 0);
    unsigned int nLocal1 = *(unsigned int*)sub_0000000140344000(&nArg3, &dwDataLeft);
    if (nLocal1 > 0)
    {
        memcpy(pData, (const void*)((Object_140342400_in41F50*)pArg1)->n310, nLocal1);
        ((Object_140342400_in41F50*)pArg1)->n310 = (unsigned long long)nLocal1 + ((Object_140342400_in41F50*)pArg1)->n310;
    }
}

// 0x0000000140342040
void sub_0000000140342040(Object_140342400* pArg1, unsigned char* szStr, int nArg3)
{
#line 492 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT(szStr != NULL);
#line 493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT_TEXT((unsigned int)sub_0000000140342400((Object_140342400*)((Object_140342400_in42040*)pArg1)) > 0, "GetDataLeft() > 0");
    int nLocal1 = strlen((const char*)((Object_140342400_in42040*)pArg1)->n310);
    int nLocal2 = nArg3 - 1;
    unsigned int nLocal3 = *(unsigned int*)sub_0000000140344000(&nLocal1, &nLocal2);
    sub_0000000140341F50(((Object_140342400_in42040*)pArg1), szStr, nLocal3);
    szStr[(unsigned long long)nLocal3] = 0;
}

// 0x0000000140342120
bool sub_0000000140342120(void* pArg1)
{
    bool bLocal1 = false;
    sub_0000000140341F50(pArg1, &bLocal1, 1);
    return bLocal1;
}

// 0x00000001403421A0
int sub_00000001403421A0(void* pArg1)
{
    unsigned short nLocal1 = 0;
    sub_00000001403425B0(pArg1, &nLocal1, 2);
    return nLocal1;
}

// 0x00000001403421E0
int sub_00000001403421E0(void* pArg1)
{
    int nLocal1 = 0;
    sub_00000001403425B0(pArg1, &nLocal1, 4);
    return nLocal1;
}

// 0x0000000140342220
void* sub_0000000140342220(void* pArg1)
{
    void* pLocal1 = nullptr;
    sub_00000001403425B0(pArg1, &pLocal1, 8);
    return pLocal1;
}

// 0x0000000140342320
float sub_0000000140342320(void* pArg1)
{
    float fLocal1 = 0.0f;
    sub_00000001403425B0(pArg1, &fLocal1, 4);
    return fLocal1;
}

// 0x0000000140342360
bool sub_0000000140342360(void* pArg1)
{
    unsigned char nLocal1 = 0;
    sub_0000000140341F50(pArg1, &nLocal1, 1);
    return nLocal1 == 1;
}

// 0x00000001403423B0
void sub_00000001403423B0(Object_1403423B0* pArg1)
{
    pArg1->p310 = &pArg1->n08;
}

// 0x00000001403423E0
int sub_00000001403423E0(Object_1403423E0* pArg1)
{
    return pArg1->n308;
}

// 0x0000000140342400
int sub_0000000140342400(Object_140342400* pArg1)
{
    return (unsigned long long)pArg1->n308 - (pArg1->n310 - (long long)(&pArg1->n08));
}

// 0x00000001403424B0
void* sub_00000001403424B0(Object_1403424B0* pArg1, unsigned int nArg2)
{
#line 626 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT_TEXT(pArg1->n00 >= 20, "m_type >= XDM_LARGE_MESSAGE_START");
    return &pArg1->a10[nArg2];
}

// 0x0000000140342570
void* sub_0000000140342570(void* pStorage, void* pRegistry, unsigned int nEntity)
{
    return sub_0000000140341C20(pStorage, pRegistry, nEntity);
}

// 0x00000001403425F0
void sub_00000001403425F0()
{
    int nLocal1 = 2;
    sub_0000000142A17030(nullptr, nullptr, 2);
    Object_1403425F0 tLocal2;
    sub_00000001403452D0((blz::attributes*)(&tLocal2));
    tLocal2.n28 = 2;
    sub_00000001403440A0(&tLocal2, (void*)"DebugViewConnection");
    sub_000000014033ABD0(g_0000000149D2B630, 1);
    Object_140345970_in425F0 tLocal3;
    sub_0000000140345AC0((Object_140345AC0*)g_0000000149D2B558, (Object_140345AC0_1*)(sub_0000000140343010((Object_140343010*)(&tLocal3), &tLocal2, (void*)sub_0000000140342B10)));
    sub_0000000140345970((Object_140345970*)(&tLocal3));
}

// 0x00000001403426A0
void sub_00000001403426A0()
{
    sub_000000014033ABD0(g_0000000149D2B630, 0);
    if (sub_00000001403480C0(g_0000000149D2B558))
    {
        sub_0000000140348090(g_0000000149D2B558);
    }
    sub_0000000142A17200();
}

// 0x00000001403426F0
void sub_00000001403426F0(void* pArg1)
{
    if (sub_000000014033AD00(g_0000000149D2B630) && sub_0000000140346AF0((Object_140346AF0*)g_0000000149D2B570))
    {
        Object_1403426F0 tLocal1;
        tLocal1.n00 = sub_0000000140342440(pArg1);
        if (sub_0000000140342440(pArg1) < 20)
        {
            unsigned short nLocal2 = 4;
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
            D2_ASSERT_TEXT((unsigned int)sub_00000001403423E0((Object_1403423E0*)pArg1) < 0xFFFF, "message.GetSize() < 0xFFFF");
            tLocal1.n02 = (unsigned short)sub_00000001403423E0((Object_1403423E0*)pArg1);
            memcpy(&tLocal1.n04, ((Object_140342510*)pArg1)->sub_0000000140342510(), (unsigned long long)(&((Object_1403426F0_1*)((unsigned long long)(unsigned int)tLocal1.n02))->n00));
            sub_0000000142A18C20(g_0000000149D2B640, &tLocal1, tLocal1.n02 + nLocal2);
            return;
        }
        unsigned short nLocal3 = 6;
        *(int*)((char*)&tLocal1 + 2) = sub_00000001403423E0((Object_1403423E0*)pArg1);
        sub_0000000142A18C20(g_0000000149D2B640, &tLocal1, nLocal3);
        if (sub_00000001403423E0((Object_1403423E0*)pArg1))
        {
            unsigned int nLocal4 = ((Object_140342460*)pArg1)->sub_0000000140342460();
            unsigned int nLocal5 = 0;
            for (; nLocal5 < nLocal4; ++nLocal5)
            {
                Object_1403426F0_2* pLocal6 = (Object_1403426F0_2*)sub_00000001403424B0((Object_1403424B0*)pArg1, nLocal5);
                unsigned int nLocal7 = 0;
                while (nLocal7 < pLocal6->n08)
                {
                    int nLocal8 = pLocal6->n08 - nLocal7;
                    int nLocal9 = 0x40000;
                    int nLocal10 = ((Object_1403426F0_3*)sub_0000000140344000(&nLocal9, &nLocal8))->n00;
                    if (sub_0000000142A18C20(g_0000000149D2B640, (char*)pLocal6->p00 + nLocal7, nLocal10) == 2)
                    {
                        return;
                    }
                    nLocal7 += nLocal10;
                }
            }
        }
    }
}

// 0x0000000140342920
void sub_0000000140342920()
{
    Frame_140342920_1 tFrame1;
    g_0000000149D2B638 = sub_0000000142A17440(g_0000000149D2B570, 0, 0);
    if (g_0000000149D2B638)
    {
        tFrame1.tLocal1.n10 = 0x24AF;
        unsigned short nLocal2;
        *(unsigned char*)((char*)&nLocal2 + 0) = 0;
        (*(unsigned char*)((char*)&nLocal2 + 1)) = 0;
        if (sub_0000000142A17D40(g_0000000149D2B638, 0x24AF, nLocal2, 0))
        {
            while (!sub_0000000140346AF0((Object_140346AF0*)g_0000000149D2B570) && sub_000000014033AD00(g_0000000149D2B630))
            {
                int nLocal4 = 1000;
                sub_0000000140344700(sub_00000001403430C0(&tFrame1.pLocal5, &nLocal4, 0));
            }
        }
    }
    while (sub_0000000140346AF0((Object_140346AF0*)g_0000000149D2B570) && sub_000000014033AD00(g_0000000149D2B630))
    {
        tFrame1.pLocal6 = 0;
        int nLocal7 = 0;
        if (!sub_0000000140346C40(g_0000000149D2B570))
        {
            sub_0000000140346910((Object_140346910_1*)g_0000000149D2B570, &tFrame1.tLocal1);
            if (sub_0000000140347C60(&tFrame1.tLocal1))
            {
                tFrame1.pLocal6 = sub_0000000140347B60(&((Object_140342920_1*)sub_0000000140345B20(&tFrame1.tLocal1))->n10);
                nLocal7 = (int)(long long)sub_0000000140348280(&((Object_140342920_1*)sub_0000000140345B20(&tFrame1.tLocal1))->n10);
                Object_140342920_2* pLocal8 = (Object_140342920_2*)tFrame1.pLocal6;
                if (pLocal8->n02 > 0)
                {
                    tFrame1.nLocal9 = (long long)(pLocal8->n02 + 4);
                    if (tFrame1.nLocal9 <= (unsigned long long)(long long)nLocal7)
                    {
                        switch ((int)pLocal8->n00)
                        {
                        case 5:
                            sub_000000014036A970(&pLocal8->n04);
                        }
                    }
                }
            }
            sub_00000001403456D0(&tFrame1.tLocal1);
        }
        tFrame1.nLocal10 = 10;
        void* pLocal11;
        sub_0000000140344700(sub_00000001403430C0(&pLocal11, &tFrame1.nLocal10, 0));
    }
}

// 0x0000000140342B10
void sub_0000000140342B10()
{
    while (sub_000000014033AD00(g_0000000149D2B630))
    {
        int nLocal1 = 1000;
        void* pLocal2;
        sub_0000000140344700(sub_00000001403430C0(&pLocal2, &nLocal1, nullptr));
        sub_0000000140342920();
    }
}

// 0x0000000140343010
void* sub_0000000140343010(Object_140343010* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345410((Obj14008A280*)(&pArg1->n00));
    void* pLocal1 = sub_00000001403441C0(sub_0000000140344410(pArg3));
    Object_140343010_1 tLocal2;
    Object_140343010_2* pLocal3 = (Object_140343010_2*)sub_0000000140343670(pArg1, pArg2, sub_0000000140344110(&tLocal2, &pLocal1));
    int nLocal4 = sub_000000014378F7B0(&pArg1->n00, (void*)((int(*)(void*))sub_00000001403473F0), pLocal3, pLocal3->n28);
    return pArg1;
}

// 0x00000001403430F0
void* sub_00000001403430F0(Object_1403430F0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_0000000145B90F20;
    void* pLocal1 = operator new(40, &pArg1->n10);
    void* pLocal2 = (void*)(unsigned long long)*(unsigned int*)sub_0000000140344420(pArg3);
    void* pLocal3 = *(void**)sub_0000000140344440(pArg2);
    ((void*(*)(void*, void*, void*))sub_0000000140345180)(pLocal1, pLocal3, pLocal2);
    return pArg1;
}

// 0x0000000140343390
void sub_0000000140343390(Object_140343390* pArg1, unsigned char nArg2, void* pArg3)
{
    sub_00000001403444E0((Fn_1403444E0*)(&pArg1->n00));
}

// 0x0000000140343670
void* sub_0000000140343670(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001437D54F0(72);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140344450(pArg3);
        pLocal2 = sub_0000000140344DF0((Object_140344DF0*)pLocal1, pArg2, pLocal3);
    }
    else
        pLocal2 = nullptr;
    return pLocal2;
}

// 0x0000000140343810
void* sub_0000000140343810(unsigned char* pArg1, long long nArg2)
{
    return (void*)((long long)(&pArg1[nArg2 - 1]) & ~(nArg2 - 1));
}

// 0x0000000140343890
bool bcAtomicCompareExchangeStrong(void* pArg1, Object_140343890* pArg2, Object_140343890_1* pArg3, int nArg4)
{
    int nLocal1 = pArg2->n00;
    int nLocal2 = nLocal1;
    int nLocal4 = pArg3->n00;
    nLocal1 = _InterlockedCompareExchange((long volatile*)pArg1, (long)nLocal4, (long)nLocal2);
    unsigned char nLocal5;
    if (nLocal1 != nLocal2)
    {
        pArg2->n00 = nLocal1;
        nLocal5 = 0;
    }
    else
    {
        nLocal5 = 1;
    }
    return *(bool*)&nLocal5;
}

// 0x0000000140343EF0
bool sub_0000000140343EF0(long long nArg1)
{
    return !(nArg1 & (long long)((char*)nArg1 - 1));
}

// 0x0000000140343FA0
void* sub_0000000140343FA0(Object_140343FA0* pArg1, Object_140343FA0_1* pArg2)
{
    void* pLocal1 = pArg1->n00 > pArg2->n00 ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}

// 0x0000000140344260
void* sub_0000000140344260(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (0)
    {
        void* pLocal2 = sub_0000000140347B40(pArg2);
        void* pLocal3;
        pLocal1 = sub_0000000140343210(&pLocal3, &pLocal2, nullptr);
    }
    else
    {
        void* pLocal4;
        if (0 != 1)
        {
            long long nLocal5 = (long long)sub_0000000140347B40(pArg2) * 0xF4240;
            void* pLocal6;
            pLocal4 = sub_0000000140343210(&pLocal6, &nLocal5, nullptr);
        }
        else
        {
            void* pLocal7;
            if (0)
            {
                void* pLocal8 = sub_0000000140347B40(pArg2);
                void* pLocal9;
                pLocal7 = sub_0000000140343210(&pLocal9, &pLocal8, nullptr);
            }
            else
            {
                long long nLocal10 = (long long)sub_0000000140347B40(pArg2) * 0xF4240;
                void* pLocal11;
                pLocal7 = sub_0000000140343210(&pLocal11, &nLocal10, nullptr);
            }
            void* pLocal12 = pLocal7;
            void* pLocal13;
            pLocal4 = sub_0000000140344E70(&pLocal13, pLocal12);
        }
        void* pLocal14 = pLocal4;
        void* pLocal15;
        pLocal1 = sub_0000000140344E70(&pLocal15, pLocal14);
    }
    void* pLocal16 = pLocal1;
    sub_0000000140344E70(pArg1, pLocal16);
    return pArg1;
}

// 0x0000000140344460
bool sub_0000000140344460()
{
    bool bLocal1;
    return bLocal1;
}

// 0x00000001403444E0
void sub_00000001403444E0(Fn_1403444E0* pArg1)
{
    (*pArg1)();
}

// 0x0000000140344930
void* sub_0000000140344930(Object_140344930* pArg1, Object_140344930_2* pArg2)
{
    pArg1->p00 = ((Object_140344930_1*)sub_0000000140344620(&pArg2->n00))->p00;
    sub_0000000140344640(&pArg2->n08);
    return pArg1;
}

// 0x0000000140344BA0
void* sub_0000000140344BA0(Object_140344BA0* pArg1)
{
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    sub_0000000140343E20(&pArg1->n00, &pLocal1, 0);
    return pArg1;
}

// 0x0000000140344BF0
void* sub_0000000140344BF0(Object_140344BF0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n20;
    sub_0000000140344A10(pLocal1, (void*)128, (void*)32, (void*)16, pArg2);
    Object_140344BF0_1* node = (Object_140344BF0_1*)sub_0000000140346510(pArg1);
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc_concurrent\\e4a2912\\include\\bc\\concurrent_queue.h"
    D2_ASSERT(node != nullptr);
    Object_140344BF0_2 tLocal2;
    Object_140344BF0_3 tLocal3;
    tLocal3 = *(Object_140344BF0_3*)sub_0000000140343F40(&tLocal2, nullptr, nullptr);
    sub_0000000140343DA0(&node->n00, &tLocal3, 5);
    Object_140344BF0_4 tLocal4;
    Object_140344BF0_5 tLocal5;
    tLocal5 = *(Object_140344BF0_5*)sub_0000000140343F40(&tLocal4, node, nullptr);
    sub_0000000140343DA0(&pArg1->n10, &tLocal5, 5);
    Object_140344BF0_6 tLocal6;
    Object_140344BF0_7 tLocal7;
    tLocal7 = *(Object_140344BF0_7*)sub_0000000140343F40(&tLocal6, node, nullptr);
    sub_0000000140343DA0(&pArg1->n00, &tLocal7, 5);
    return pArg1;
}

// 0x0000000140344DF0
void* sub_0000000140344DF0(Object_140344DF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403454A0((Object_1403454A0*)pArg1, pArg2);
    pArg1->p00 = g_0000000145B910B8;
    void* pLocal1 = &pArg1->n38;
    sub_0000000140344930((Object_140344930*)pLocal1, (Object_140344930_2*)(sub_0000000140344450(pArg3)));
    return pArg1;
}

// 0x00000001403450B0
void* sub_00000001403450B0(Object_1403450B0* pArg1)
{
    sub_0000000140345480(pArg1);
    pArg1->p00 = g_0000000145B90BF0;
    Object_1403450B0_1 tLocal1 = {};
    void* pLocal2 = &pArg1->n10;
    sub_0000000140344BF0((Object_140344BF0*)pLocal2, sub_0000000140345380(&tLocal1));
    sub_0000000140345860(&tLocal1);
    pArg1->nB0 = 0;
    return pArg1;
}

// 0x0000000140345180
void* sub_0000000140345180(Object_140345180* pArg1, void* pArg2, unsigned long long nArg3)
{
    sub_0000000140344EA0(pArg1);
    sub_0000000140345050(&pArg1->n10);
    void* pLocal1 = &pArg1->n10;
    sub_00000001403481C0(pLocal1, (void*)nArg3);
    void* pLocal2 = &pArg1->n10;
    sub_0000000140344470(pLocal2, sub_0000000140347C40((Object_140347C40*)(&pArg1->n10)), pArg2, &((Object_140345180_1*)((char*)pArg2 + nArg3))->n00);
    return pArg1;
}

// 0x0000000140345250
void* sub_0000000140345250(Object_140345250* pArg1)
{
    pArg1->p00 = g_00000001481714C0;
    void* pLocal1 = &pArg1->n08;
    sub_00000001403449F0(pLocal1, 1);
    void* pLocal2 = &pArg1->n0C;
    sub_00000001403449F0(pLocal2, 1);
    return pArg1;
}

// 0x00000001403452D0
void* sub_00000001403452D0(blz::attributes* pArg1)
{
    pArg1->stack_size = 0x100000;
    pArg1->an00[0] = 0;
    pArg1->affinity = 0;
    pArg1->priority = 4;
    return pArg1;
}

// 0x0000000140345410
Obj14008A280* sub_0000000140345410(Obj14008A280* pThis)
{
    pThis->p0 = nullptr;
    pThis->p8 = nullptr;
    pThis->p10 = nullptr;
    return pThis;
}

// 0x0000000140345450
void* sub_0000000140345450(void* pArg1)
{
    ((void*(*)(void*, int))sub_00000001403361E0)(pArg1, 24);
    return pArg1;
}

// 0x00000001403454A0
void* sub_00000001403454A0(Object_1403454A0* pArg1, void* attr)
{
    pArg1->p00 = g_0000000145B90B50;
    *(Object_1403454A0_1*)(&pArg1->n08) = *(Object_1403454A0_1*)attr;
    return pArg1;
}

// 0x0000000140345540
void sub_0000000140345540(Object_140345540* pArg1)
{
    pArg1->p00 = g_0000000145B90BB0;
    void* pLocal1;
    while ((pLocal1 = sub_0000000140346C90((Object_140346C90_2*)(&pArg1->n20)), pLocal1))
    {
        sub_00000001403469F0(pArg1, pLocal1);
    }
    sub_00000001437954A0(&pArg1->n30);
    sub_0000000140345860(pArg1);
}

// 0x0000000140345770
void sub_0000000140345770(Object_140345770* pArg1)
{
    pArg1->p00 = g_0000000145B90BF0;
    sub_0000000140346590((Queue_1412BFEC0*)(&pArg1->n10));
    sub_00000001403455C0(&pArg1->n10);
    sub_0000000140345930(pArg1);
}

// 0x0000000140345800
void sub_0000000140345800(sub_0000000140345800_Object* pObject)
{
    sub_0000000140345710(&pObject->tMember);
    sub_00000001403456A0(pObject);
}

// 0x00000001403458A0
void sub_00000001403458A0(Object_1403458A0* pArg1)
{
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\thread.win32.h"
    D2_ASSERT_TEXT(!pArg1->p00, "!thread");
    while (pArg1->p08)
    {
        _mm_pause();
    }
}

// 0x0000000140345970
void sub_0000000140345970(Object_140345970* pArg1)
{
    if (sub_000000014378F980(&pArg1->n00))
        abort();
    sub_00000001403458A0((Object_1403458A0*)(&pArg1->n00));
}

// 0x0000000140345A40
void* sub_0000000140345A40(Object_140345A40* pArg1, Object_140345A40_1* pArg2)
{
#line 56 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\thread.win32.h"
    D2_ASSERT_TEXT(!pArg1->p00, "!thread");
    pArg1->p00 = sub_0000000140343EB0(&pArg2->n00, 0);
    return pArg1;
}

// 0x0000000140345AC0
void* sub_0000000140345AC0(Object_140345AC0* pArg1, Object_140345AC0_1* pArg2)
{
    if (sub_000000014378F980(&pArg1->n00))
    {
        abort();
    }
    sub_0000000140345A40((Object_140345A40*)(&pArg1->n00), (Object_140345A40_1*)(sub_0000000140344630(&pArg2->n00)));
    return pArg1;
}

// 0x0000000140345DA0
bool sub_0000000140345DA0(Object_140345DA0* pArg1, ...)
{
    void* pLocal1 = sub_00000001403480F0(pArg1->p08);
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149944F70, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x0000000140346000
bool sub_0000000140346000(Object_140346000* pArg1, ...)
{
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149945070, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pArg1->p08->n08)));
}

// 0x00000001403462C0
void* sub_00000001403462C0(void* pObject, unsigned int nFlags)
{
    sub_0000000140345840(pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, (size_t)0x10);
    }

    return pObject;
}

// 0x0000000140346450
int sub_0000000140346450(void* pArg1, void* pArg2, void* pArg3)
{
    return ((int(*)(void*, void*))sub_00000001437951A0)(pArg2, pArg3);
}

// 0x0000000140346480
void* sub_0000000140346480(Object_140346480* pArg1)
{
    for (;;)
    {
        void* pLocal1 = sub_0000000140346C90((Object_140346C90_2*)(&pArg1->n10));
        if (pLocal1)
        {
            if (pArg1->n70 & 2)
            {
                memset(pLocal1, 0, pArg1->n60);
            }
            return pLocal1;
        }
        ((void(*)(void*, void*))sub_0000000140346EC0)(pArg1, pArg1->p58);
    }
}

// 0x0000000140346590
void sub_0000000140346590(Queue_1412BFEC0* pThis)
{
    SharedPtr_1412BFEC0 tEntry;
    while (sub_0000000140346670(pThis, &tEntry))
    {
    }
}

// 0x00000001403465E0
void* sub_00000001403465E0(Object_1403465E0* pArg1)
{
    if (pArg1->n10 == 3 && pArg1->p00)
    {
        IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
        void* pLocal3;
        (*(Object_1403465E0_1**)&pLocal1->pVtbl)->p20(pLocal1, pLocal3 = pArg1->p00);
    }
    return sub_00000001403361E0(pArg1, (void*)24);
}

// 0x0000000140346910
void* sub_0000000140346910(Object_140346910_1* pArg1, void* pArg2)
{
    if (sub_0000000140346C40(pArg1))
    {
        sub_0000000140344F40(pArg2, 0);
        return pArg2;
    }
    Object_140346910 tLocal1;
    sub_0000000140345010(&tLocal1);
    pArg1->t10.sub_0000000140346670(&tLocal1);
    sub_0000000140344ED0(pArg2, &tLocal1);
    sub_00000001403456D0(&tLocal1);
    return pArg2;
}

// 0x0000000140346A20
void sub_0000000140346A20(Object_140346A20* pArg1, void* pArg2)
{
    if (pArg2)
    {
        void* pLocal1 = &pArg1->n10;
        sub_0000000140346D90((Object_140346D90_2*)pLocal1, (void**)pArg2);
    }
}

// 0x0000000140346AF0
bool sub_0000000140346AF0(Object_140346AF0* pArg1)
{
    return pArg1->bB0;
}

// 0x0000000140346B10
bool sub_0000000140346B10(Object_140346B10_2* pArg1)
{
    Object_140346B10 tLocal1;
    Object_140346B10_1 tLocal2;
    tLocal2 = *(Object_140346B10_1*)sub_0000000140343D10(&tLocal1, &pArg1->n00, 0);
    return !tLocal2.p00;
}

// 0x0000000140346C70
int sub_0000000140346C70(char* pThis)
{
    return *(int*)(pThis + 16);
}

// 0x0000000140346C90
void* sub_0000000140346C90(Object_140346C90_2* pArg1)
{
    Object_140346C90 tLocal1;
    Object_140346C90_1 tLocal2;
    tLocal2 = *(Object_140346C90_1*)sub_0000000140343D10(&tLocal1, &pArg1->n00, 0);
    for (;;)
    {
        if (!tLocal2.p00)
            return nullptr;
        Object_140346C90_3 tLocal3;
        tLocal3.p00 = *tLocal2.p00;
        tLocal3.p08 = &tLocal2.p08->n01;
        if (sub_0000000140343A00(&pArg1->n00, &tLocal2, &tLocal3, 5, 5))
        {
            *tLocal2.p00 = nullptr;
            sub_0000000140344080(tLocal2.p00, 0);
            break;
        }
    }
}

// 0x0000000140346D90
void sub_0000000140346D90(Object_140346D90_2* pArg1, void** pArg2)
{
    void** pLocal1 = pArg2;
    Object_140346D90 tLocal2;
    Object_140346D90_1 tLocal3;
    tLocal3 = *(Object_140346D90_1*)sub_0000000140343D10(&tLocal2, &pArg1->n00, 0);
    for (;;)
    {
        *pLocal1 = tLocal3.p00;
        Object_140346D90_3 tLocal4;
        tLocal4.p00 = pLocal1;
        tLocal4.p08 = &tLocal3.p08->n01;
        if (sub_0000000140343A00(&pArg1->n00, &tLocal3, &tLocal4, 5, 5))
            break;
    }
}

// 0x0000000140346E60
void sub_0000000140346E60(void* pUnused, void* pA, void* pB, void* pC)
{
    ((void(*)(void*, void*, void*))sub_0000000143795260)(pA, pB, pC);
}

// 0x0000000140346EA0
int sub_0000000140346EA0(void* pArg1, void* pArg2, void* pArg3)
{
    return 0;
}

// 0x0000000140346EC0
void sub_0000000140346EC0(Object_140346EC0* pArg1, unsigned long long nArg2)
{
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n30));
    if (!sub_0000000140346B10((Object_140346B10_2*)(&pArg1->n10)))
    {
        sub_0000000140345650(&pLocal1);
        return;
    }
#line 122 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc_concurrent\\e4a2912\\include\\bc\\concurrent_freelist.h"
    D2_ASSERT_TEXT(nArg2 > 0, "itemsPerBlock > 0");
    unsigned long long nLocal2 = (unsigned long long)sub_0000000140343850(pArg1->p60, (void*)pArg1->n68);
    void* pLocal3 = (void*)(nLocal2 * nArg2 + 8);
    Object_140346EC0_1* pLocal4 = (Object_140346EC0_1*)((void*(*)(void*, void*, void*))sub_0000000140346450)(pArg1, (char*)pLocal3 + pArg1->n68, (void*)16);
    if (pLocal4)
    {
        if (pArg1->n70 & 1)
        {
            memset(pLocal4, 0, (unsigned long long)((char*)pLocal3 + pArg1->n68));
        }
        void* pLocal5 = &pArg1->n20;
        sub_0000000140346D90((Object_140346D90_2*)pLocal5, (void**)pLocal4);
        pLocal4 = pLocal4 + 1;
        pLocal4 = (Object_140346EC0_1*)sub_0000000140343810((unsigned char*)pLocal4, pArg1->n68);
        unsigned long long nLocal6 = 0;
        for (; nLocal6 < nArg2; ++nLocal6)
        {
            void* pLocal7 = &pArg1->n10;
            sub_0000000140346D90((Object_140346D90_2*)pLocal7, (void**)pLocal4);
            pLocal4 = (Object_140346EC0_1*)((char*)pLocal4 + nLocal2);
        }
    }
    sub_0000000140345650(&pLocal1);
}

// 0x00000001403473F0
int sub_00000001403473F0(Object_1403473F0* pArg1)
{
    Object_1403473F0* pLocal1 = pArg1;
    if (pLocal1->ac08[0])
        sub_000000014378FA70(pLocal1->ac08);
    if (pLocal1->n2C != 0)
        sub_000000014378FA40((void*)(unsigned long long)pLocal1->n2C);
    if (pLocal1->n30 != 4)
        sub_000000014378FBE0(pLocal1->n30);
    pLocal1->Slot1();
    Object_1403473F0* pLocal2 = pLocal1;
    void* pLocal3;
    if (pLocal2)
        pLocal3 = pLocal2->Slot0(1);
    else
        pLocal3 = nullptr;
    return 0;
}

// 0x0000000140347550
void sub_0000000140347550(Object_140347550* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403434C0(pArg1->p00, (char*)pArg1->p00 + pArg1->n08, nLocal1);
    sub_00000001403474F0(pArg1);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140341C20, 0x0000000140342460, 0x0000000140342510, 0x0000000140344A10, 0x0000000140344DB0
