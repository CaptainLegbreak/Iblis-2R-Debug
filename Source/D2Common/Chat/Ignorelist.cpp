// Source/D2Common/Chat/Ignorelist.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 70 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdio>
#include <cstring>
#include <intrin.h>
#include <new>
#include "D2Assert.h"
#include "intrin.h"
#include "D2Common/ChatPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator_415AEB00;
struct Interface_1408FFD50;
struct ListNode;
struct Object_1408FFC30;
struct Object_1408FFD50;
struct Object_1408FFD50_1;
struct Object_1408FFEC0;
struct Object_140900050;
struct Object_140900080;
struct Object_140900200;
struct Object_140900290;
struct Object_140900290_1;
struct Object_1409003C0;
struct Object_140900450;
struct Object_140900450_1;
struct Object_140900590;
struct Object_140900590_1;
struct Object_1409006C0;
struct Object_1409006C0_1;
struct Object_1409006C0_2;
struct Object_140900860;
struct Object_140900860_1;
struct Object_1409009B0;
struct Object_140900A60;
struct Object_140900A60_1;
struct Object_140900A60_2;
struct Object_140900C10;
struct Object_140900C10_1;
struct Object_140900C10_2;
struct Object_140900C10_3;
struct Object_140900C10_4;
struct Object_140900C10_5;
struct Object_140900C10_6;
struct Object_140900F00;
struct Object_140900F00_1;
struct Object_140900FB0;
struct Object_1409016D0;
struct Object_1409017B0;
struct Object_140901870;
struct Object_140901A30;
struct Object_140901A80;
struct Object_140901C10;
struct Object_140901C40;
struct Object_140901E30;
struct Object_140902070;
struct Object_140902070_1;
struct Object_140902100;
struct Object_1409021C0;
struct Object_140902210;
struct Object_140902210_1;
struct Object_140902210_This;
struct Object_140902210_in04220;
struct Object_1409025B0;
struct Object_140902650;
struct Object_140902650_1;
struct Object_140902790;
struct Object_140902790_in02DE0;
struct Object_1409027D0;
struct Object_1409029B0;
struct Object_140902A70;
struct Object_140902A70_1;
struct Object_140902A70_2;
struct Object_140902A70_3;
struct Object_140902DE0;
struct Object_1409032D0;
struct Object_140903470;
struct Object_1409034F0;
struct Object_1409034F0_in03950;
struct Object_1409034F0_in04A10;
struct Object_140903570;
struct Object_140903950;
struct Object_140903B50;
struct Object_140903C20;
struct Object_140903D10;
struct Object_140903D10_1;
struct Object_140903D10_2;
struct Object_140904080;
struct Object_140904080_1;
struct Object_140904220_Slots_in04220;
struct Object_140904220_in04220;
struct Object_140904580;
struct Object_140904830;
struct Object_140904910;
struct Object_140904910_1;
struct Object_140904A10;
struct Object_140904D90;
struct Object_140904D90_1;
struct Object_140904D90_2;
struct Object_140905330;
struct Object_140905510;
struct Object_140905510_1;
struct Object_140905870;
struct Object_1409058D0;
struct Object_1409058D0_1;
struct Object_143AD82B0;
struct TSLink;


typedef void (*Fn_140900C10)(void*, void*);
typedef void (*Fn_140902070)(void*, void*);
typedef void (*Fn_140902100)(void*, void*);
typedef void* (*Fn_140903950)(void*, void*);
typedef void* (*Fn_140904D90)(void*, void*, void*, int);
typedef void* (*Fn_140904D90_1)(void*, void*, int);
typedef void (*Fn_140904D90_2)(void*, void*);
struct IAllocator_415AEB00
{
    Object_140904D90_2* pVtbl;              // 0x00
};
struct Interface_1408FFD50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8();
};
struct TSLink
{
	TSLink* m_prevlink;   // +0x00
	void* m_next;         // +0x08

	inline TSLink* NextLink()
	{
		if (((__int64)m_next & 1) || !m_next)
			return (TSLink*)((__int64)m_next & ~(__int64)1);
		int nLinkOffset = (int)(__int64)this - (int)(__int64)m_prevlink->m_next;
		return (TSLink*)((char*)m_next + nLinkOffset);
	}

	void Unlink();   // 0x0000000140901F10
};
struct ListNode
{
    void* field00;                          // 0x00
    TSLink m_link;                          // 0x08
};
struct Object_1408FFC30
{
    unsigned char a00[256];
};
struct Object_1408FFD50
{
    long long _unk0x00[32];
};
struct Object_1408FFD50_1
{
    char _unk0x00[0xE0];
    void* pE0;                          // 0xE0
    unsigned char nE8;                  // 0xE8
};
struct Object_1408FFEC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x97];
    unsigned char nE8;                  // 0xE8
};
struct Object_140900050
{
    char _unk0x00[0xE0];
    void* pE0;                              // 0xE0
};
struct Object_140900080
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x97];
    unsigned char nE8;                      // 0xE8
};
struct Object_140900200
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
    unsigned char n08;                      // 0x08
};
struct Object_140900290
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x47];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x47];
    void* pE0;                              // 0xE0
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x103];
    int n1EC;                               // 0x1EC
};
struct Object_140900290_1
{
    char _unk0x00[0x110];
};
struct Object_1409003C0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x47];
    unsigned char n98;                      // 0x98
};
struct Object_140900450
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
    unsigned char n08;                      // 0x08
};
struct Object_140900450_1
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
};
struct Object_140900590
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
    unsigned char n08;                      // 0x08
};
struct Object_140900590_1
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
};
struct Object_1409006C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void*, void*, int);
    virtual int Slot8();
};
struct Object_1409006C0_1
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
};
struct Object_1409006C0_2
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
};
struct Object_140900860
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
};
struct Object_140900860_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};
struct Object_1409009B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
};
struct Object_140900A60
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
};
struct Object_140900A60_1
{
    char _unk0x00[0x100];
};
struct Object_140900A60_2
{
    char _unk0x00[0x100];
};
struct Object_140900C10
{
    char ac00[1];                           // 0x00
    unsigned char an01[1];                  // 0x01
};
struct Object_140900C10_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual int Slot8();
    char _unk0x08[0x90];
    unsigned char n98;                      // 0x98
};
struct Object_140900C10_2
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
};
struct Object_140900C10_3
{
    char ac00[1];                           // 0x00
    char _unk0x01[0xFF];
};
struct Object_140900C10_4
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_140900C10_5
{
    char _unk0x00[0x20];
    Fn_140900C10 p20;                       // 0x20
};
struct Object_140900C10_6
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
};
struct Object_140900F00
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_140900F00_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_140900FB0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
struct Object_1409016D0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_1409017B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
};
struct Object_140901870
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_140901A30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140901A80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140901C40
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_140901E30
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};
struct Object_140902070
{
    char _unk0x00[0x20];
    Fn_140902070 p20;                       // 0x20
};
struct Object_140902070_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_140902100
{
    char _unk0x00[0x20];
    Fn_140902100 p20;                       // 0x20
};
struct Object_1409021C0
{
    void* p00;                          // 0x00
};
struct Object_140902210
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140902210_1
{
    long long _unk0x00[3];
};
struct Object_140902210_This
{
    void* sub_0000000140902210(void*);   // 0x0000000140902210
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_140902210_in04220
{
    void* sub_0000000140904D10(void*);   // 0x0000000140904D10
};
struct Object_1409025B0
{
    int n00;                            // 0x00
};
struct Object_140902650
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140902650_1
{
    void* _unk0x00[3];
};
struct Object_140902790
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_140902790_in02DE0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    int n40;                                // 0x40
};
struct Object_1409027D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
};
struct Object_1409029B0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    int n40;                                // 0x40
};
struct Object_140902A70
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140902A70_1
{
    void* _unk0x00[3];
};
struct Object_140902A70_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_140902A70_3
{
    Object_140902A70_2* p00;            // 0x00
};
struct Object_140902DE0
{
    void* _unk0x00[3];
};
struct Object_1409032D0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned int n40;                       // 0x40
};
struct Object_140903470
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    long long n10;                          // 0x10
};
struct Object_1409034F0
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_1409034F0_in03950
{
    Object_140903950* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};
struct Object_1409034F0_in04A10
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140903570
{
    virtual void Slot0(void*);
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
};
struct Object_140903950
{
    char _unk0x00[0x8];
    Fn_140903950 p08;                       // 0x08
};
struct Object_140903B50
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140903C20
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_140903D10
{
    Object_140903D10* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140903D10_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_140903D10_2
{
    Object_140903D10* p00;                  // 0x00
};
struct Object_140904080
{
    Object_140904080* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140904080_1
{
    char _unk0x00[0x8];
    Object_140904080* p08;                  // 0x08
};
struct Object_140904220_Slots_in04220
{
    Object_140902210_in04220* sub_0000000140902210(unsigned long long);   // 0x0000000140902210
    void* pFirst;
};
struct Object_140904220_in04220
{
    char _unk0x00[0x20];
    unsigned int nCollisions;           // 0x20
    char _unk0x24[0x4];
    Object_140904220_Slots_in04220 tSlots;      // 0x28
    char _unk0x30[0x10];
    unsigned int nCount;                // 0x40
    unsigned int nMask;                 // 0x44
};
struct Object_140904580
{
    int n00;                            // 0x00
    char _unk0x04[0x24];
    unsigned char n28;                  // 0x28
};
struct Object_140904830
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140904910
{
    Object_140904910_1* p00;            // 0x00
    long long n08;                      // 0x08
};
struct Object_140904910_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140904A10
{
    int n00;                                // 0x00
    char _unk0x04[0x24];
    unsigned char n28;                      // 0x28
};
struct Object_140904D90
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_140904D90_1* p08;                // 0x08
    unsigned int n10;                       // 0x10
};
struct Object_140904D90_1
{
    char _unk0x00[0x18];
};
struct Object_140904D90_2
{
    char _unk0x00[0x8];
    Fn_140904D90_1 p08;                     // 0x08
    Fn_140904D90 p10;                       // 0x10
    char _unk0x18[0x8];
    Fn_140904D90_2 p20;                     // 0x20
};
struct Object_140905330
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned int n10;                       // 0x10
};
struct Object_140905510
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_140905510_1* p08;                // 0x08
};
struct Object_140905510_1
{
    char _unk0x00[0x18];
};
struct Object_140905870
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};
struct Object_1409058D0
{
    Object_1409058D0_1* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_1409058D0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

extern char g_0000000145CB8988[];   // 0x0000000145CB8988
extern char g_0000000145CB8960[];   // 0x0000000145CB8960

class bc
{
public:
    static IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
};




// 0x00000001408FFC30
int sub_00000001408FFC30(void* pArg1, void* pArg2, void* name, void* pArg4)
{
#line 420 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chat\\Ignorelist.cpp"
    D2_ASSERT_TEXT(name, "name");
    ((unsigned char*)name)[0] = 0;
    Object_1408FFC30 tLocal1 = {};
    sub_00000001408FFAB0(pArg1, (char*)pArg2, (char*)(&tLocal1), (void*)256);
    if (!(char)tLocal1.a00[0])
    {
        sub_00000001408FFB90(pArg1, (char*)pArg2, (char*)(&tLocal1), (void*)256);
    }
    SStrCopySafe(name, &tLocal1, pArg4);
    return 0;
}

// 0x00000001408FFD50
unsigned char sub_00000001408FFD50(Object_1408FFD50_1* pArg1, void* pArg2)
{
    if (!pArg2 || !(char)((unsigned char*)pArg2)[0] || !((Interface_1408FFD50*)pArg1)->vf8())
    {
        return 0;
    }
    bool nLocal1 = 0;
    Object_1408FFD50 tLocal2;
    SStrCopySafe(&tLocal2, pArg2, (void*)256);
    sub_0000000140901570(&tLocal2, (void*)"\n");
    pArg1->pE0 = sub_00000001437138D0(&pArg1->nE8, (void*)"at+");
    if (pArg1->pE0)
    {
        void* pLocal3 = pArg1->pE0;
        unsigned long long nLocal4 = ((unsigned long long(*)(const char*))SStrLen)((char const*)(&tLocal2));
        fwrite(&tLocal2, nLocal4, 1, (FILE*)pLocal3);
        nLocal1 = !fclose((FILE*)pArg1->pE0);
    }
    return (unsigned char)nLocal1;
}

// 0x00000001408FFEC0
void sub_00000001408FFEC0(Object_1408FFEC0* pArg1)
{
    void* pLocal1 = sub_00000001437138D0(&pArg1->nE8, (void*)"rt");
    if (!pLocal1)
    {
        return;
    }
    unsigned char aLocal2[256];
    __stosb((unsigned char*)aLocal2, 0, 256);
    while (sub_0000000143AD8C50(aLocal2, 256, pLocal1))
    {
        unsigned long long nLocal3 = 0;
        for (; nLocal3 < ((unsigned long long(*)(const char*))SStrLen)((char const*)aLocal2); ++nLocal3)
        {
            if ((char)aLocal2[nLocal3] == 13 || (char)aLocal2[nLocal3] == 10)
            {
                aLocal2[nLocal3] = 0;
            }
        }
        if ((char)aLocal2[0] == 33 && (char)aLocal2[1])
        {
            void* pLocal4 = &pArg1->n50;
            sub_00000001409046B0(pLocal4, (char*)&aLocal2 + 1);
        }
        else
        {
            void* pLocal5 = &pArg1->n08;
            sub_00000001409046B0(pLocal5, aLocal2);
        }
    }
    fclose((FILE*)pLocal1);
}

// 0x0000000140900050
int sub_0000000140900050(Object_140900050* pArg1)
{
    return (int)fclose((Object_143AD82B0*)pArg1->pE0);
}

// 0x0000000140900080
int sub_0000000140900080(Object_140900080* pArg1)
{
    FILE* pLocal1 = (FILE*)sub_00000001437138D0(&pArg1->nE8, (void*)"w");
    if (!pLocal1)
        return 0;
    void* pLocal2 = sub_0000000140903240(&pArg1->n08);
    void* pLocal4;
    for (void* pLocal3 = nullptr; (sub_0000000140903B90((long long)pLocal2) ? 0 : (pLocal4 = &pArg1->n08, (pLocal3 = sub_0000000140904C90(pLocal4, pLocal2), 1))) != 0; pLocal2 = pLocal3)
    {
        sub_0000000140905B70(pLocal1, (void*)"%s\n", sub_0000000140902D90(pLocal2));
    }
    void* pLocal5 = sub_0000000140903240(&pArg1->n50);
    void* pLocal7;
    for (void* pLocal6 = nullptr; (sub_0000000140903B90((long long)pLocal5) ? 0 : (pLocal7 = &pArg1->n50, (pLocal6 = sub_0000000140904C90(pLocal7, pLocal5), 1))) != 0; pLocal5 = pLocal6)
    {
        sub_0000000140905B70(pLocal1, (void*)"!%s\n", sub_0000000140902D90(pLocal5));
    }
    fclose(pLocal1);
    return 1;
}

// 0x0000000140900200
int sub_0000000140900200(Object_140900200* pArg1, char* pArg2)
{
    if (!pArg2 || !pArg2[0] || !pArg1->Slot8())
        return 0;
    void* pLocal1 = &pArg1->n08;
    return sub_0000000140904B50(pLocal1, pArg2) ? 1 : 0;
}

// 0x0000000140900290
void* sub_0000000140900290(Object_140900290* pArg1)
{
    sub_0000000140901BD0(pArg1);
    pArg1->p00 = g_0000000145CB8988;
    sub_0000000140901920(&pArg1->n08);
    sub_0000000140901920(&pArg1->n50);
    sub_0000000140901870((Object_140901870*)(&pArg1->n98));
    pArg1->pE0 = nullptr;
    pArg1->n1EC = 1;
    Object_140900290_1 tLocal1;
    if (sub_00000001419A9330(&tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal1)))
    {
        OpenArchiveFile(&pArg1->nE8, &tLocal1, (void*)"Diablo II/ignorelist");
        sub_00000001408FFEC0((Object_1408FFEC0*)pArg1);
    }
    else
        pArg1->n1EC = 0;
    return pArg1;
}

// 0x00000001409003C0
void sub_00000001409003C0(Object_1409003C0* pArg1)
{
    pArg1->p00 = g_0000000145CB8988;
    sub_0000000140902770(&pArg1->n08);
    sub_0000000140902750(&pArg1->n98);
    sub_0000000140901E30((Object_140901E30*)(&pArg1->n98));
    sub_0000000140901EA0(&pArg1->n50);
    sub_0000000140901EA0(&pArg1->n08);
    sub_0000000140901FD0(pArg1);
}

// 0x0000000140900450
int sub_0000000140900450(Object_140900450* pArg1, char* pArg2)
{
    if (!pArg2 || !pArg2[0] || !pArg1->Slot8())
        return 0;
    Object_140900450_1 tLocal1 = {};
    sub_00000001408FFC30(pArg1, pArg2, &tLocal1, (void*)256);
    if (tLocal1.ac00[0])
    {
        void* pLocal2;
        void* pLocal3;
        if (pLocal2 = (pLocal3 = &pArg1->n08, sub_0000000140904B50(pLocal3, &tLocal1)))
            return 1;
        void* pLocal4 = &pArg1->n08;
        sub_00000001409046B0(pLocal4, &tLocal1);
        sub_00000001408FFD50((Object_1408FFD50_1*)pArg1, &tLocal1);
        return 1;
    }
    return 0;
}

// 0x0000000140900590
int sub_0000000140900590(Object_140900590* pArg1, char* pArg2)
{
    if (!pArg2 || !pArg2[0] || !pArg1->Slot8())
        return 0;
    Object_140900590_1 tLocal1 = {};
    sub_00000001408FFC30(pArg1, pArg2, &tLocal1, (void*)256);
    if (tLocal1.ac00[0])
    {
        void* pLocal2 = &pArg1->n08;
        void* pLocal3 = sub_0000000140904B50(pLocal2, &tLocal1);
        if (pLocal3)
        {
            void* pLocal4 = &pArg1->n08;
            sub_0000000140905870(pLocal4, (Object_140905870*)pLocal3);
            sub_0000000140900080((Object_140900080*)pArg1);
            return 1;
        }
    }
    return 0;
}

// 0x00000001409006C0
int sub_00000001409006C0(Object_1409006C0* pArg1, char* pArg2)
{
    if (!pArg2 || !pArg2[0] || !pArg1->Slot8())
        return 0;
    Object_1409006C0_1 tLocal1 = {};
    Object_1409006C0_2 tLocal2 = {};
    sub_00000001408FFB90(pArg1, pArg2, &tLocal2, (void*)256);
    pArg1->Slot7(&tLocal2, &tLocal1, 256);
    if (!tLocal1.ac00[0])
        sub_00000001408FFAB0(pArg1, pArg2, (char*)(&tLocal1), (void*)256);
    if (tLocal1.ac00[0] && sub_0000000140900200((Object_140900200*)pArg1, (char*)(&tLocal1)))
        return 1;
    if (tLocal2.ac00[0] && sub_0000000140900200((Object_140900200*)pArg1, (char*)(&tLocal2)))
        return 1;
    return 0;
}

// 0x0000000140900860
int sub_0000000140900860(Object_140900860* pArg1, char* pArg2)
{
    if (!pArg2 || !pArg2[0] || !pArg1->Slot8())
        return 0;
    if (pArg2[0])
    {
        void* pLocal1;
        void* pLocal2;
        if (pLocal1 = (pLocal2 = &pArg1->n50, sub_0000000140904B50(pLocal2, pArg2)))
            return 1;
        void* pLocal3 = &pArg1->n50;
        sub_00000001409046B0(pLocal3, pArg2);
        Object_140900860_1 tLocal4 = {};
        tLocal4.an00[0] = 33;
        sub_0000000140901570(&tLocal4, pArg2);
        sub_00000001408FFD50((Object_1408FFD50_1*)pArg1, &tLocal4);
        return 1;
    }
    return 0;
}

// 0x00000001409009B0
int sub_00000001409009B0(Object_1409009B0* pArg1, char* pArg2)
{
    if (!pArg2 || !pArg2[0] || !pArg1->Slot8())
        return 0;
    void* pLocal1 = &pArg1->n50;
    void* pLocal2 = sub_0000000140904B50(pLocal1, pArg2);
    if (pLocal2)
    {
        void* pLocal3 = &pArg1->n50;
        sub_0000000140905870(pLocal3, (Object_140905870*)pLocal2);
        sub_0000000140900080((Object_140900080*)pArg1);
        return 1;
    }
    return 0;
}

// 0x0000000140900A60
int sub_0000000140900A60(Object_140900A60* pArg1, char* pArg2)
{
    if (!pArg2 || !pArg2[0] || !pArg1->Slot8())
        return 0;
    void* pLocal1 = &pArg1->n50;
    void* pLocal2 = sub_0000000140904B50(pLocal1, pArg2);
    if (pLocal2)
        return 1;
    Object_140900A60_1 tLocal3;
    sub_00000001409015B0(&tLocal3, pArg2);
    sub_00000001409054B0(&tLocal3);
    void* pLocal4 = sub_0000000140903240(&pArg1->n50);
    void* pLocal6;
    for (void* pLocal5 = nullptr; (sub_0000000140903B90((long long)pLocal4) ? 0 : (pLocal6 = &pArg1->n50, (pLocal5 = sub_0000000140904C90(pLocal6, pLocal4), 1))) != 0; pLocal4 = pLocal5)
    {
        Object_140900A60_2 tLocal7;
        sub_00000001409015B0(&tLocal7, sub_0000000140902D90(pLocal4));
        sub_00000001409054B0(&tLocal7);
        if (sub_000000014054C360(&tLocal3, &tLocal7))
            return 1;
    }
    return 0;
}

// 0x0000000140900C10
int sub_0000000140900C10(Object_140900C10_1* pArg1, Object_140900C10* pArg2, void* pArg3)
{
    if (!pArg2 || !pArg2->ac00[0] || !pArg1->Slot8())
        return 0;
    Object_140900C10_2 tLocal1;
    memset(&tLocal1, 0, 256);
    Object_140900C10_3 tLocal2;
    memset(&tLocal2, 0, 256);
    int nLocal3 = 0;
    int nLocal4 = 0;
    for (unsigned int nLocal5 = 0; pArg2->ac00[(unsigned long long)nLocal5] && (unsigned long long)nLocal5 < (unsigned long long)((char*)pArg3 - 1); ++nLocal5)
    {
        if (pArg2->ac00[(unsigned long long)(nLocal5 + 1)] == 40)
        {
            nLocal3 = nLocal5 + 1;
            memcpy(&tLocal2, (const void*)pArg2, nLocal3);
        }
        if (pArg2->ac00[(unsigned long long)(nLocal5 + 1)] == 41)
        {
            nLocal4 = nLocal5 - nLocal3;
            memcpy(&tLocal1, (const void*)(&pArg2->an01[nLocal3]), nLocal4);
        }
        if (tLocal2.ac00[0] && tLocal1.ac00[0])
            break;
    }
    if (!tLocal2.ac00[0] || !tLocal1.ac00[0])
        return 0;
    Object_1409034F0* pLocal6 = (Object_1409034F0*)(&pArg1->n98);
    Object_140900C10_4* pLocal7 = (Object_140900C10_4*)sub_0000000140904A10(pLocal6, &tLocal2);
    if (!pLocal7)
    {
        void* pLocal8 = &pArg1->n98;
        pLocal7 = (Object_140900C10_4*)sub_00000001409045F0(pLocal8, &tLocal2);
    }
    if (pLocal7->p30)
    {
        IAllocator_415AEB00* pLocal9 = FOG_GetAllocator();
        void* pLocal11;
        (*(Object_140900C10_5**)&pLocal9->pVtbl)->p20(pLocal9, pLocal11 = pLocal7->p30);
    }
    Object_140900C10_6 tLocal12 = {};
    tLocal12.an00[0] = 42;
    sub_0000000140901570(&tLocal12, &tLocal1);
    pLocal7->p30 = sub_00000001437DC6F0(&tLocal12);
    return 1;
}

// 0x0000000140900F00
int sub_0000000140900F00(Object_140900F00* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n98;
    Object_140900F00_1* pLocal2 = (Object_140900F00_1*)sub_0000000140904A10((Object_1409034F0*)pLocal1, pArg2);
    if (pLocal2)
    {
        SStrCopySafe(pArg3, pLocal2->p30, pArg4);
        return 1;
    }
    return 0;
}

// 0x0000000140900F70
int sub_0000000140900F70(char* pThis)
{
    return *(int*)(pThis + 492);
}

// 0x0000000140900F90
void sub_0000000140900F90(char* pThis, int nValue)
{
    *(int*)(pThis + 492) = nValue;
}

// 0x0000000140900FB0
void sub_0000000140900FB0(Object_140900FB0* pArg1)
{
    sub_0000000140902750(&pArg1->n98);
}

// 0x0000000140901570
void* sub_0000000140901570(void* pArg1, void* pArg2)
{
    return SStrCatSafe(pArg1, pArg2, (void*)256);
}

// 0x0000000140901620
void* sub_0000000140901620(void* pArg1)
{
    sub_0000000140901A80((Object_140901A80*)pArg1);
    sub_0000000140905770((int*)pArg1, 0xDDDDDDDD);
    return pArg1;
}

// 0x00000001409016D0
void* sub_00000001409016D0(Object_1409016D0* pArg1)
{
    sub_0000000140901B50(pArg1, 0, nullptr);
    pArg1->n10 = 0;
    return pArg1;
}

// 0x00000001409017B0
void* sub_00000001409017B0(Object_1409017B0* pArg1)
{
    sub_00000001409019D0(&pArg1->n08);
    sub_00000001409019D0(&pArg1->n18);
    sub_0000000140901C10((Object_140901C10*)(&pArg1->n28));
    return pArg1;
}

// 0x0000000140901870
void* sub_0000000140901870(Object_140901870* pArg1)
{
    pArg1->p00 = g_0000000145CB8960;
    sub_0000000140901620(&pArg1->n08);
    sub_0000000140901750(&pArg1->n28);
    pArg1->n20 = 0;
    void* pLocal1 = &pArg1->n08;
    sub_00000001409025B0((Object_1409025B0*)pLocal1, 24);
    pArg1->n40 = -1;
    pArg1->n44 = 0x2000;
    return pArg1;
}

// 0x0000000140901A30
void* sub_0000000140901A30(Object_140901A30* pArg1, void* pArg2)
{
    sub_00000001409019D0(&pArg1->n08);
    sub_0000000140902910((int*)pArg1, (int*)pArg2);
    return pArg1;
}

// 0x0000000140901A80
void* sub_0000000140901A80(Object_140901A80* pArg1)
{
    sub_00000001409019D0(&pArg1->n08);
    sub_00000001409028B0(pArg1);
    return pArg1;
}

// 0x0000000140901C40
void* sub_0000000140901C40(Object_140901C40* pArg1, void* pArg2)
{
    sub_00000001409017B0((Object_1409017B0*)pArg1);
    pArg1->p30 = pArg2;
    return pArg1;
}

// 0x0000000140901E30
void sub_0000000140901E30(Object_140901E30* pArg1)
{
    pArg1->p00 = g_0000000145CB8960;
    sub_0000000140903570((Object_140903570*)pArg1, 1);
    sub_0000000140901D30(&pArg1->n28);
    sub_0000000140901CB0(&pArg1->n08);
}

// 0x0000000140901F50
void sub_0000000140901F50(ListNode* pNode)
{
	sub_0000000140902BF0(pNode);
	pNode->m_link.Unlink();
}

// 0x0000000140902070
void sub_0000000140902070(Object_140902070_1* pArg1)
{
    IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
    void* pLocal3;
    (*(Object_140902070**)&pLocal1->pVtbl)->p20(pLocal1, pLocal3 = pArg1->p30);
    sub_0000000140901D70(pArg1);
}

// 0x0000000140902100
void* sub_0000000140902100(void** pArg1, void* pArg2)
{
    if (*pArg1 != pArg2)
    {
        IAllocator_415AEB00* pLocal1 = bc::AllocatorInstance();
        void* pLocal3;
        (*(Object_140902100**)&pLocal1->pVtbl)->p20(pLocal1, pLocal3 = *pArg1);
        *pArg1 = sub_00000001437DC6F0(pArg2);
    }
    return pArg1;
}

// 0x00000001409021C0
bool sub_00000001409021C0(Object_1409021C0* pArg1, void* pArg2)
{
    return !SStrCmpI(pArg1->p00, pArg2);
}

// 0x0000000140902210
void* sub_0000000140902210(Object_140902210* pArg1, unsigned long long index)
{
    if (index >= (unsigned long long)pArg1->n00)
    {
        sub_0000000140902C30((int*)pArg1, (void*)index);
    }
    return (Object_140902210_1*)pArg1->p08 + (index);
}

// 0x00000001409025B0
void sub_00000001409025B0(Object_1409025B0* pArg1, int nArg2)
{
    if (nArg2 == pArg1->n00)
    {
        return;
    }
    sub_00000001409059F0(pArg1);
    sub_0000000140905770((int*)pArg1, nArg2);
}

// 0x0000000140902650
void sub_0000000140902650(Object_140902650* pArg1)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < pArg1->n00; ++nLocal1)
    {
        void* pLocal2 = (Object_140902650_1*)pArg1->p08 + nLocal1;
        sub_0000000140902330(pLocal2, 0);
    }
    pArg1->n00 = 0;
}

// 0x0000000140902790
int sub_0000000140902790(Object_140902790* pArg1, int nArg2)
{
    return nArg2 & pArg1->n40;
}

// 0x00000001409027D0
void sub_00000001409027D0(Object_1409027D0* pArg1)
{
    pArg1->n10 = 0;
    pArg1->n00 = 0;
    pArg1->p08 = nullptr;
}

// 0x0000000140902910
void sub_0000000140902910(int* pArg1, int* pArg2)
{
    *pArg1 = *pArg2;
    sub_0000000140903470((Object_140903470*)pArg1);
}

// 0x00000001409029B0
void sub_00000001409029B0(Object_1409029B0* pArg1)
{
    sub_0000000140903570((Object_140903570*)pArg1, 1);
    pArg1->n40 = -1;
    sub_0000000140902650((Object_140902650*)(&pArg1->n28));
    sub_00000001409057D0((int*)(&pArg1->n28));
}

// 0x0000000140902A70
void sub_0000000140902A70(Object_140902A70* pArg1)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < pArg1->n00; ++nLocal1)
    {
        void* pLocal2 = (Object_140902A70_1*)pArg1->p08 + nLocal1;
        sub_0000000140902330(pLocal2, 0);
    }
    if (pArg1->p08)
    {
        Object_140902A70_3* pLocal3 = (Object_140902A70_3*)FOG_GetAllocator();
        void* pLocal5;
        ((void (*)(void*, void*))pLocal3->p00->p20)(pLocal3, pLocal5 = pArg1->p08);
    }
}

// 0x0000000140902C30
void sub_0000000140902C30(int* pArg1, void* pArg2)
{
    int nLocal1 = *pArg1;
    int nLocal2 = sub_0000000140904200(pArg1);
    void* pLocal3 = sub_00000001409041E0(pArg1);
    sub_00000001437D7400(0x85100080, pLocal3, nLocal2, 0, 1, (void*)"index (0x%08X), array size (0x%08X)", (int)pArg2, nLocal1);
}

// 0x0000000140902DE0
void sub_0000000140902DE0(Object_140902790* pArg1, int nArg2)
{
    unsigned int nLocal1 = ((Object_140902790_in02DE0*)pArg1)->n40 + 1;
    int nLocal2 = sub_0000000140902D70(((Object_140902790_in02DE0*)pArg1));
    Object_140902DE0 tLocal3;
    sub_0000000140901620(&tLocal3);
    sub_00000001409025B0((Object_1409025B0*)(&tLocal3), nLocal2);
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal1; ++nLocal4)
    {
        void* pLocal5;
        while (pLocal5 = sub_0000000140903270(((Object_140902210_This*)(&((Object_140902790_in02DE0*)pArg1)->n28))->sub_0000000140902210((void*)(unsigned long long)nLocal4)))
        {
            sub_0000000140903CE0(&tLocal3, pLocal5);
        }
    }
    Object_140905510* pLocal6 = (Object_140905510*)(&((Object_140902790_in02DE0*)pArg1)->n28);
    sub_0000000140905510(pLocal6, nArg2);
    for (unsigned int nLocal7 = 0; nLocal7 < nArg2; ++nLocal7)
    {
        void* pLocal8 = &((Object_140902790_in02DE0*)pArg1)->n28;
        void* pLocal9 = ((void*(*)(void*, void*))sub_0000000140902210)(pLocal8, (void*)(unsigned long long)nLocal7);
        sub_00000001409025B0((Object_1409025B0*)pLocal9, nLocal2);
    }
    ((Object_140902790_in02DE0*)pArg1)->n40 = nArg2 - 1;
    int* pLocal10;
    while (pLocal10 = (int*)sub_0000000140903270(&tLocal3))
    {
        unsigned int nLocal11 = sub_0000000140902790((Object_140902790*)((Object_140902790_in02DE0*)pArg1), *pLocal10);
        void* pLocal12 = &((Object_140902790_in02DE0*)pArg1)->n28;
        void* pLocal13 = ((void*(*)(void*, void*))sub_0000000140902210)(pLocal12, (void*)(unsigned long long)nLocal11);
        sub_0000000140903CE0(pLocal13, pLocal10);
    }
    sub_0000000140901CB0(&tLocal3);
}

// 0x00000001409032D0
void sub_00000001409032D0(Object_1409032D0* pArg1)
{
    pArg1->n40 = 3;
    Object_140905510* pLocal1 = (Object_140905510*)(&pArg1->n28);
    sub_0000000140905510(pLocal1, pArg1->n40 + 1);
    int nLocal2 = sub_0000000140902D70(pArg1);
    for (unsigned int nLocal3 = 0; nLocal3 <= pArg1->n40; ++nLocal3)
    {
        void* pLocal4 = &pArg1->n28;
        void* pLocal5 = ((void*(*)(void*, void*))sub_0000000140902210)(pLocal4, (void*)(unsigned long long)nLocal3);
        sub_00000001409025B0((Object_1409025B0*)pLocal5, nLocal2);
    }
}

// 0x0000000140903470
void sub_0000000140903470(Object_140903470* pArg1)
{
    pArg1->p08 = &pArg1->p08;
    pArg1->n10 = (long long)(&pArg1->p08) | 1;
}

// 0x00000001409034F0
int sub_00000001409034F0(Object_1409034F0* pArg1)
{
    return pArg1->n40 != -1 ? 1 : 0;
}

// 0x0000000140903570
void sub_0000000140903570(Object_140903570* pArg1, int nArg2)
{
    pArg1->n20 = 0;
    sub_00000001409059F0(&pArg1->n08);
    if (nArg2 != 0)
    {
        for (unsigned int nLocal1 = 0; nLocal1 < sub_0000000140902990(&pArg1->n28); ++nLocal1)
        {
            void* pLocal2 = &pArg1->n28;
            sub_00000001409059F0(((void*(*)(void*, void*))sub_0000000140902210)(pLocal2, (void*)(unsigned long long)nLocal1));
        }
        return;
    }
    for (unsigned int nLocal3 = 0; nLocal3 < sub_0000000140902990(&pArg1->n28); ++nLocal3)
    {
        void* pLocal4;
        while (pLocal4 = sub_0000000140903270(((Object_140902210_This*)(&pArg1->n28))->sub_0000000140902210((void*)(unsigned long long)nLocal3)))
        {
            pArg1->Slot0(pLocal4);
        }
    }
}

// 0x0000000140903950
void* sub_0000000140903950(Object_1409034F0* pArg1, int nArg2)
{
    if (!sub_00000001409034F0((Object_1409034F0*)((Object_1409034F0_in03950*)pArg1)))
        sub_00000001409032D0((Object_1409032D0*)((Object_1409034F0_in03950*)pArg1));
    unsigned int nLocal1 = sub_0000000140902790((Object_140902790*)((Object_1409034F0_in03950*)pArg1), nArg2);
    if (sub_0000000140904220((Object_140904220*)((Object_1409034F0_in03950*)pArg1), (unsigned int)nLocal1))
        nLocal1 = sub_0000000140902790((Object_140902790*)((Object_1409034F0_in03950*)pArg1), nArg2);
    void* pLocal3;
    void* pLocal5 = ((Object_1409034F0_in03950*)pArg1)->p00->p08(((Object_1409034F0_in03950*)pArg1), ((void*(*)(void*, void*))sub_0000000140902210)(pLocal3 = &((Object_1409034F0_in03950*)pArg1)->n28, (void*)(unsigned long long)nLocal1));
    void* pLocal6 = &((Object_1409034F0_in03950*)pArg1)->n08;
    sub_0000000140903CE0(pLocal6, pLocal5);
    return pLocal5;
}

// 0x0000000140903B50
int sub_0000000140903B50(Object_140903B50* pArg1)
{
    return pArg1->p08 ? 1 : 0;
}

// 0x0000000140903B90
int sub_0000000140903B90(long long nArg1)
{
    return !(nArg1 & 1) && nArg1 != 0 ? 0 : 1;
}

// 0x0000000140903BE0
void* sub_0000000140903BE0(void* pArg1, int nArg2)
{
    return (void*)((long long)pArg1 + (long long)nArg2);
}

// 0x0000000140903C20
void* sub_0000000140903C20(Object_140903C20* pArg1, void* pArg2)
{
    return pArg2 ? sub_0000000140903BE0(pArg2, pArg1->n00) : &pArg1->n08;
}

// 0x0000000140903D10
void sub_0000000140903D10(Object_140903D10_1* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_140903D10* pLocal1 = (Object_140903D10*)sub_0000000140903C20((Object_140903C20*)pArg1, pArg2);
    if (pLocal1->p00)
        sub_00000001409058D0((Object_1409058D0*)pLocal1);
    Object_140903D10* pLocal2;
    if (pArg4)
        pLocal2 = (Object_140903D10*)sub_0000000140903C20((Object_140903C20*)pArg1, pArg4);
    else
        pLocal2 = (Object_140903D10*)(&pArg1->n08);
    Object_140903D10* pLocal3;
    switch (nArg3)
    {
    case 1:
        pLocal1->p00 = pLocal2;
        pLocal1->p08 = pLocal2->p08;
        ((Object_140903D10_2*)sub_0000000140904910((Object_140904910*)pLocal2, pArg1->n00))->p00 = pLocal1;
        pLocal2->p08 = pArg2;
        return;
    case 2:
        pLocal3 = pLocal2->p00;
        pLocal1->p00 = pLocal3;
        pLocal1->p08 = pLocal3->p08;
        pLocal3->p08 = pArg2;
        pLocal2->p00 = pLocal1;
        return;
    }
    SErrDisplayAppFatal((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\STPL.H", 0x782, (void*)"Invalid case: %s=%u", "linktype", nArg3);
}

// 0x0000000140904080
void sub_0000000140904080(Object_140904080_1* pArg1, void* pArg2)
{
    Object_140904080* pLocal1 = (Object_140904080*)sub_0000000140903C20((Object_140903C20*)pArg1, pArg2);
    if (pLocal1->p00)
        sub_00000001409058D0((Object_1409058D0*)pLocal1);
    Object_140904080* pLocal2 = pArg1->p08;
    pLocal1->p00 = pLocal2;
    pLocal1->p08 = pLocal2->p08;
    pLocal2->p08 = pArg2;
    pArg1->p08 = pLocal1;
}

// 0x0000000140904200
int sub_0000000140904200(void* pArg1)
{
    return -2;
}

// 0x0000000140904220
int sub_0000000140904220(Object_140904220* pTable, unsigned int nHash)
{
    int nRelief = 3;
    int nLimit = 10;
    if (((Object_140904220_in04220*)pTable)->nCount >= ((Object_140904220_in04220*)pTable)->nMask - 1)
    {
        return 0;
    }
    if (((Object_140904220_in04220*)pTable)->nCollisions > 3)
    {
        ((Object_140904220_in04220*)pTable)->nCollisions = ((Object_140904220_in04220*)pTable)->nCollisions - 3;
    }
    else
    {
        ((Object_140904220_in04220*)pTable)->nCollisions = 0;
    }
    void* pEntry = sub_0000000140903270(((Object_140904220_in04220*)pTable)->tSlots.sub_0000000140902210(nHash));
    void* pNext = 0;
    for (; ((int(*)(void*))sub_0000000140903B90)(pEntry) ? 0 : (pNext = ((Object_140904220_in04220*)pTable)->tSlots.sub_0000000140902210(nHash)->sub_0000000140904D10(pEntry), 1); pEntry = pNext)
    {
        if (++((Object_140904220_in04220*)pTable)->nCollisions > 13)
        {
            ((Object_140904220_in04220*)pTable)->nCollisions = 0;
            sub_0000000140902DE0((Object_140902790*)((Object_140904220_in04220*)pTable), (int)(((Object_140904220_in04220*)pTable)->nCount * 2 + 2));
            return 1;
        }
    }
    return 0;
}

// 0x0000000140904580
void* sub_0000000140904580(void* pArg1, int nArg2, void* pArg3)
{
    Object_140904580* pLocal1 = (Object_140904580*)sub_0000000140903950((Object_1409034F0*)pArg1, nArg2);
    pLocal1->n00 = nArg2;
    sub_0000000140902190(&pLocal1->n28, pArg3);
    return pLocal1;
}

// 0x00000001409045F0
void* sub_00000001409045F0(void* pArg1, void* pArg2)
{
    int nLocal1 = SStrHashHT(pArg2);
    return sub_0000000140904580(pArg1, nLocal1, pArg2);
}

// 0x0000000140904700
void* sub_0000000140904700(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001437D54F0(56);
    void* pLocal2 = pLocal1 ? sub_0000000140901C40((Object_140901C40*)pLocal1, nullptr) : nullptr;
    if (nArg2 != 0)
        sub_0000000140903D10((Object_140903D10_1*)pArg1, pLocal2, nArg2, nullptr);
    return pLocal2;
}

// 0x0000000140904790
void* sub_0000000140904790(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001437D54F0(48);
    void* pLocal2;
    if (pLocal1)
    {
        __stosb((unsigned char*)pLocal1, 0, 48);
        pLocal2 = sub_0000000140901C80(pLocal1);
    }
    else
        pLocal2 = nullptr;
    void* pLocal3 = pLocal2;
    if (nArg2 != 0)
        sub_0000000140903EE0(pArg1, pLocal3, nArg2, nullptr);
    return pLocal3;
}

// 0x0000000140904830
void* sub_0000000140904830(Object_140904830* pArg1)
{
    return sub_0000000140903B90((long long)pArg1->p08) ? 0 : pArg1->p08;
}

// 0x0000000140904910
void* sub_0000000140904910(Object_140904910* pArg1, int nArg2)
{
    if (sub_0000000140903B90(pArg1->n08))
    {
        return (void*)(pArg1->n08 & 0xFFFFFFFFFFFFFFFEULL);
    }
    if (nArg2 < 0)
    {
        nArg2 = (int)(long long)((char*)pArg1 - (char*)pArg1->p00->p08);
    }
    return (void*)(pArg1->n08 + (long long)nArg2);
}

// 0x0000000140904A10
void* sub_0000000140904A10(Object_1409034F0* pArg1, void* pArg2)
{
    if (!sub_00000001409034F0((Object_1409034F0*)((Object_1409034F0_in04A10*)pArg1)))
        return nullptr;
    int nLocal1 = SStrHashHT(pArg2);
    void* pLocal2 = &((Object_1409034F0_in04A10*)pArg1)->n28;
    void* pLocal3 = ((void*(*)(void*, void*))sub_0000000140902210)(pLocal2, (void*)(unsigned long long)(unsigned int)sub_0000000140902790((Object_140902790*)((Object_1409034F0_in04A10*)pArg1), nLocal1));
    Object_140904A10* pLocal4 = (Object_140904A10*)sub_0000000140903270(pLocal3);
    for (Object_140904A10* pLocal5 = nullptr; (sub_0000000140903B90((long long)pLocal4) ? 0 : (pLocal5 = (Object_140904A10*)sub_0000000140904D10(pLocal3, pLocal4), 1)) != 0; pLocal4 = pLocal5)
    {
        void* pLocal6;
        if (pLocal4->n00 == nLocal1 && (pLocal6 = &pLocal4->n28, sub_00000001409021C0((Object_1409021C0*)pLocal6, pArg2)))
            return pLocal4;
    }
    return nullptr;
}

// 0x0000000140904D90
void sub_0000000140904D90(Object_140904D90* pArg1, unsigned int nArg2)
{
    if (nArg2 == pArg1->n00)
        return;
    Object_140904D90_1* pLocal1 = pArg1->p08;
    unsigned int nLocal2 = nArg2;
    for (; nLocal2 < pArg1->n00; ++nLocal2)
    {
        Object_140904D90_1* pLocal3 = &pLocal1[(unsigned long long)nLocal2];
        sub_0000000140902330(pLocal3, 0);
    }
    pArg1->n10 = nArg2;
    IAllocator_415AEB00* pLocal4 = FOG_GetAllocator();
    pArg1->p08 = (Object_140904D90_1*)pLocal4->pVtbl->p10(pLocal4, pLocal1, (void*)((unsigned long long)nArg2 * 24), 16);
    if (pArg1->p08)
        return;
    IAllocator_415AEB00* pLocal5 = FOG_GetAllocator();
    pArg1->p08 = (Object_140904D90_1*)pLocal5->pVtbl->p08(pLocal5, (void*)((unsigned long long)nArg2 * 24), 16);
    if (pLocal1)
    {
        unsigned int nLocal6 = nArg2 < pArg1->n00 ? nArg2 : pArg1->n00;
        nLocal2 = 0;
        for (; nLocal2 < nLocal6; ++nLocal2)
        {
            void* pLocal7 = operator new(24, &pArg1->p08[(unsigned long long)nLocal2]);
            sub_00000001409015F0(pLocal7, &pLocal1[(unsigned long long)nLocal2]);
            Object_140904D90_1* pLocal8 = &pLocal1[(unsigned long long)nLocal2];
            sub_0000000140902330(pLocal8, 0);
        }
        IAllocator_415AEB00* pLocal9 = FOG_GetAllocator();
        pLocal9->pVtbl->p20(pLocal9, pLocal1);
    }
}

// 0x0000000140905330
void sub_0000000140905330(Object_140905330* pArg1, unsigned int nArg2, int nArg3)
{
    nArg2 += pArg1->n00;
    if (nArg2 <= pArg1->n10)
        return;
    if (nArg3 != 0)
    {
        unsigned int nLocal1 = (unsigned int)(long long)(1.6f * (float)pArg1->n10);
        nArg2 = nArg2 > nLocal1 ? nArg2 : nLocal1;
    }
    sub_0000000140904D90((Object_140904D90*)pArg1, nArg2);
}

// 0x0000000140905510
void sub_0000000140905510(Object_140905510* pArg1, unsigned int nArg2)
{
    if (nArg2 > pArg1->n00)
    {
        sub_0000000140905330((Object_140905330*)pArg1, nArg2 - pArg1->n00, 1);
        for (unsigned int nLocal1 = pArg1->n00; nLocal1 < nArg2; ++nLocal1)
        {
            void* pLocal2 = operator new(24, &pArg1->p08[(unsigned long long)nLocal1]);
            sub_0000000140901620(pLocal2);
        }
    }
    else if (nArg2 < pArg1->n00)
    {
        for (unsigned int nLocal3 = nArg2; nLocal3 < pArg1->n00; ++nLocal3)
        {
            Object_140905510_1* pLocal4 = &pArg1->p08[(unsigned long long)nLocal3];
            sub_0000000140902330(pLocal4, 0);
        }
    }
    pArg1->n00 = nArg2;
}

// 0x0000000140905770
void sub_0000000140905770(int* pArg1, int nArg2)
{
    *pArg1 = nArg2;
    sub_0000000140903470((Object_140903470*)pArg1);
}

// 0x00000001409057D0
void sub_00000001409057D0(int* pArg1)
{
    if (*pArg1 == 0)
    {
        sub_0000000140902A70((Object_140902A70*)pArg1);
        sub_00000001409027D0((Object_1409027D0*)pArg1);
        return;
    }
    sub_0000000140904D90((Object_140904D90*)pArg1, *pArg1);
}

// 0x0000000140905870
void sub_0000000140905870(void* pArg1, Object_140905870* pArg2)
{
    if (!sub_0000000140903B50((Object_140903B50*)(&pArg2->n08)))
        return;
    sub_0000000140905960(&pArg2->n08);
    sub_0000000140905960(&pArg2->n18);
}

// 0x00000001409058D0
void sub_00000001409058D0(Object_1409058D0* pArg1)
{
    if (!pArg1->p00)
        return;
    Object_1409058D0_1* pLocal1 = pArg1->p00;
    *(Object_1409058D0_1**)sub_0000000140904910((Object_140904910*)pArg1, -1) = pLocal1;
    pArg1->p00->p08 = pArg1->p08;
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
}

// 0x00000001409059F0
void sub_00000001409059F0(void* pArg1)
{
    void* pLocal1;
    while ((pLocal1 = sub_0000000140903270(pArg1), pLocal1))
    {
        sub_0000000140905A90(pArg1, pLocal1);
    }
}

