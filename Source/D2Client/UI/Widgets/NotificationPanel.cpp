// Source/D2Client/UI/Widgets/NotificationPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 15 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include <intrin.h>
#include "D2Assert.h"
#include "D2UI/UISystem.h"
#include "D2Client/WidgetsPrivate.h"

#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516440(&site, message); }() && (__debugbreak(), 0))))

struct D2RLoadingStrc;
struct IAllocator_415AEB00;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_1406A3DF0;
struct Object_140753320;
struct Object_1407533A0;
struct Object_1407533A0_1;
struct Object_1407533A0_2;
struct Object_1407533A0_3;
struct Object_1407533A0_4;
struct Object_1407533A0_5;
struct Object_1407533A0_6;
struct Object_1407533A0_7;
struct Object_1407533A0_8;
struct Object_140754350;
struct Object_140754450;
struct Object_140754450_1;
struct Object_140754450_in54350;
struct Object_140754D70;
struct Object_140754D70_1;
struct Object_140754D70_2;
struct Object_140754D70_3;
struct Object_140754E20;
struct Object_140754E20_1;
struct Object_140755090;
struct Object_140755090_in54350;
struct Object_1407550D0;
struct Object_140755BD0;
struct Object_140755BD0_1;
struct Object_1415B02A0_1;
struct Object_1415B0AE0;
struct Object_1415B5BF0;
struct sub_00000001415F2B80_Object;


struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140753320
{
    char _unk0x00[0x299];
    unsigned char n299;                 // 0x299
    char _unk0x29A[0x16];
    unsigned char n2B0;                 // 0x2B0
};
struct Object_1407533A0
{
    char _unk0x00[0x16C];
    float f16C;                         // 0x16C
    char _unk0x170[0x120];
    void* p290;                         // 0x290
    unsigned char n298;                 // 0x298
    unsigned char n299;                 // 0x299
    char _unk0x29A[0x2];
    int n29C;                           // 0x29C
    void* p2A0;                         // 0x2A0
    void* p2A8;                         // 0x2A8
    unsigned char n2B0;                 // 0x2B0
};
struct alignas(8) Object_1407533A0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    Object_1407533A0_4* p10;            // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[16];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[16];
    unsigned char n168;                 // 0x168
    unsigned char _unk0x169;
    unsigned short _unk0x16A;
    int _unk0x16C;
    void* _unk0x170[17];
    unsigned char n1F8;                 // 0x1F8
    unsigned char _unk0x1F9;
    unsigned short _unk0x1FA;
    int _unk0x1FC;
    void* _unk0x200[17];
};
struct Object_1407533A0_2
{
    int n00;                            // 0x00
};
struct Object_1407533A0_3
{
    long long _unk0x00[1];
};
struct Object_1407533A0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x11F];
    unsigned char n120;                 // 0x120
};
struct Object_1407533A0_5
{
    long long _unk0x00[17];
};
struct alignas(8) Object_1407533A0_6
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1407533A0_7
{
    void* _unk0x00[18];
};
struct alignas(8) Object_1407533A0_8
{
    long long _unk0x00[36];
};
struct Object_140754350
{
    char _unk0x00[0x120];
};
struct Object_140754450
{
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x11F];
    void* p290;                             // 0x290
    unsigned char n298;                     // 0x298
};
struct Object_140754450_1
{
    void* _unk0x00[3];
};
struct Object_140754450_in54350
{
    char _unk0x00[0x299];
    unsigned char n299;                     // 0x299
    char _unk0x29A[0x16];
    unsigned char n2B0;                     // 0x2B0
};
struct Object_140754D70_1
{
    char _unk0x00[0x88];
};
struct Object_140754D70_3
{
    char _unk0x00[0x88];
};
struct Object_140754D70
{
    Object_140754D70_1 t00;                 // 0x00
    Object_140754D70_3 t88;                 // 0x88
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};
struct Object_140754D70_2
{
    Object_140754D70_1 t00;                 // 0x00
    Object_140754D70_3 t88;                 // 0x88
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};
struct Object_140754E20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x11F];
    unsigned char n120;                 // 0x120
};
struct Object_140754E20_1
{
    char _unk0x00[0x120];
    unsigned char n120;                 // 0x120
};
struct Object_140755090
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x11F];
    unsigned char n120;                     // 0x120
};
struct Object_140755090_in54350
{
    char _unk0x00[0x120];
};
struct Object_1407550D0
{
    char _unk0x00[0x170];
    unsigned char n170;                 // 0x170
    char _unk0x9D1[0x13F];
    unsigned char n2B0;                 // 0x2B0
};
struct Object_140755BD0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140755BD0_1
{
    Object_140755BD0* p00;              // 0x00
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    float f168;                             // 0x168
    float f16C;                             // 0x16C
    unsigned char n170;                     // 0x170
    char _unk0x171[0x11F];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x7];
    unsigned char n298;                     // 0x298
    unsigned char n299;                     // 0x299
    char _unk0x29A[0x2];
    int n29C;                               // 0x29C
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x7];
    void* p2A8;                             // 0x2A8
    unsigned char n2B0;                     // 0x2B0
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x168];
    float f168;                             // 0x168
    float f16C;                             // 0x16C
    char _unk0x170[0x12C];
    int n29C;                               // 0x29C
    char _unk0x2A0[0x8];
    long long n2A8;                         // 0x2A8
};

extern char g_0000000145C8AC88[];   // 0x0000000145C8AC88





// 0x0000000140753250
void sub_0000000140753250(sub_00000001415F2B80_Object* pArg1)
{
    long long nLocal1 = (long long)(pArg1->f168 * 1e+09f);
    pArg1->n2A8 = nLocal1;
    void* pLocal2 = sub_000000014038CF00(nullptr);
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\NotificationPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000140755210(pArg1->n2A8, (long long)pLocal2) && pArg1->f16C > 0.0f, "m_notificationDuration > 0_s && m_transitionSeconds > 0.0f", "Durations of notifications must be greater than 0 seconds.");
    pArg1->n29C = sub_000000014069E540(pArg1);
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}

// 0x0000000140753320
void sub_0000000140753320(Object_140753320* pArg1)
{
    pArg1->n299 = 0;
    int nLocal1 = sub_00000001406BBDB0(pArg1);
    int nLocal2 = 0;
    sub_00000001415B0AE0(pArg1, &nLocal1);
    while (!sub_0000000140755D50(&pArg1->n2B0))
    {
        sub_0000000140755E30(&pArg1->n2B0);
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}

// 0x00000001407533A0
void sub_00000001407533A0(Object_1407533A0* pArg1)
{
    Object_1407533A0_1 tLocal2;
    if (pArg1->n298)
    {
        if ((long long)pArg1->p2A0 > 0)
        {
            void* pLocal1 = (void*)TIME_GetNanoseconds();
            if (!sub_0000000140404390())
            {
                tLocal2.p18 = sub_000000014037A6E0(pLocal1, pArg1->p290);
                sub_00000001407553B0((long long*)(&pArg1->p2A0), (long long)tLocal2.p18);
            }
            if ((long long)pArg1->p2A0 <= 0)
            {
                pArg1->n298 = 0;
            }
            pArg1->p290 = pLocal1;
        }
        else
        {
            tLocal2.p20 = (void*)TIME_GetNanoseconds();
            tLocal2.p28 = sub_000000014037A6E0(tLocal2.p20, pArg1->p290);
            float fLocal3 = sub_000000014073C1A0((long long)tLocal2.p28) / pArg1->f16C;
            float fLocal4 = (float)pArg1->n29C;
            int nLocal5 = (int)sub_000000014068DB60(0.0f, fLocal4, fLocal3);
            tLocal2.n00 = sub_00000001406BBDB0(pArg1);
            int nLocal6 = 0;
            tLocal2.n04 = ((Object_1407533A0_2*)sub_0000000140352A80(&nLocal5, &pArg1->n29C, &nLocal6))->n00;
            ((Object_1415B0AE0*)pArg1)->sub_00000001415B0AE0((void**)(&tLocal2));
            bool nLocal7 = sub_000000014069E540(pArg1) == pArg1->n29C;
            if (nLocal7)
            {
                *(Object_1407533A0_3*)&pArg1->p2A0 = *(Object_1407533A0_3*)&pArg1->p2A8;
            }
        }
    }
    else
    {
        tLocal2.p30 = (void*)TIME_GetNanoseconds();
        tLocal2.p38 = sub_000000014037A6E0(tLocal2.p30, pArg1->p290);
        float fLocal8 = sub_000000014073C1A0((long long)tLocal2.p38) / pArg1->f16C;
        float fLocal9 = (float)pArg1->n29C;
        int nLocal10 = (int)sub_000000014068DB60(fLocal9, 0.0f, fLocal8);
        tLocal2.n08 = sub_00000001406BBDB0(pArg1);
        int nLocal11 = 0;
        tLocal2.n0C = ((Object_1407533A0_2*)sub_0000000140352A80(&nLocal10, &pArg1->n29C, &nLocal11))->n00;
        ((Object_1415B0AE0*)pArg1)->sub_00000001415B0AE0((void**)(&tLocal2.n08));
        bool nLocal12 = !sub_000000014069E540(pArg1);
        if (nLocal12)
        {
            if (!sub_0000000140755D50(&pArg1->n2B0))
            {
                tLocal2.p10 = (Object_1407533A0_4*)sub_0000000140755E00(&pArg1->n2B0);
                tLocal2.p40 = sub_00000001406A3090(&tLocal2.p10->n00);
                tLocal2.p48 = c_str(&tLocal2.p10->n120);
                sub_0000000140754450((Object_140754450*)pArg1, tLocal2.p48, tLocal2.p40);
                sub_0000000140755E30(&pArg1->n2B0);
            }
            else
            {
                pArg1->n299 = 0;
                Object_1407533A0_6 tLocal13;
                *(Object_1407533A0_5*)(&tLocal2.n58) = *(Object_1407533A0_5*)sub_000000014035B680_Arg(&tLocal13, (void*)"ClosePanel", (void*)10);
                Object_1407533A0_7 tLocal14;
                *(Object_1407533A0_5*)(&tLocal2.nE0) = *(Object_1407533A0_5*)sub_000000014035B680_Arg(&tLocal14, (void*)"PanelManager", (void*)12);
                *(Object_1407533A0_5*)(&tLocal2.n168) = *(Object_1407533A0_5*)(&tLocal2.n58);
                *(Object_1407533A0_5*)(&tLocal2.n1F8) = *(Object_1407533A0_5*)(&tLocal2.nE0);
                Object_1407533A0_8 tLocal15;
                tLocal2.p50 = ((void*(*)(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*))sub_0000000140355A80)((Object_140355A80*)(&tLocal15), (Object_140355A80_3*)(&tLocal2.n1F8), (Object_140355A80_4*)(&tLocal2.n168));
                UISystem::Broadcast(sub_0000000140390D80(tLocal2.p50, (void*)"NotificationPanel"));
                sub_0000000140356B90((Object_140356B90*)(&tLocal15));
            }
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}

// 0x00000001407541F0
void sub_00000001407541F0(void* pArg1, void* pArg2)
{
    Object_140356B90 tLocal1;
    void* pLocal2 = sub_0000000140355A80(&tLocal1, D2UINameStrc("PanelManager", 12), D2UINameStrc("OpenPanel", 9));
    UISystem::Broadcast(sub_0000000140390D80(pLocal2, (void*)"NotificationPanel"));
    sub_0000000140356B90(&tLocal1);
    Object_140754450* pLocal3 = (Object_140754450*)sub_0000000140754A90((void*)"NotificationPanel");
    if (pLocal3)
        sub_0000000140754350(pLocal3, pArg1, sub_00000001406A3090(pArg2));
}

// 0x0000000140754350
void sub_0000000140754350(Object_140754450* pArg1, void* pArg2, void* pArg3)
{
    if (((Object_140754450_in54350*)pArg1)->n299)
    {
        void* pLocal1 = &((Object_140754450_in54350*)pArg1)->n2B0;
        Object_140755090_in54350 tLocal2;
        sub_0000000140754D70((Object_140754D70*)(&tLocal2), (Object_140754D70_2*)(sub_00000001406A3090(pArg3)));
        Object_140754350 tLocal3;
        unsigned char nLocal4;
        sub_0000000140383FB0(&tLocal3, pArg2, sub_0000000140335370(&nLocal4));
        sub_0000000140755F20(pLocal1, &tLocal2);
        sub_0000000140755090((Object_140755090*)(&tLocal2));
        return;
    }
    sub_0000000140754450((Object_140754450*)((Object_140754450_in54350*)pArg1), pArg2, sub_00000001406A3090(pArg3));
    ((Object_140754450_in54350*)pArg1)->n299 = 1;
}

// 0x0000000140754450
void sub_0000000140754450(Object_140754450* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n298 = 1;
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    pArg1->p290 = pLocal1;
    if (sub_0000000140336790())
        sub_00000001406A35C0((Object_1406A35C0*)(&pArg1->n170), (Object_1406A35C0_2*)(sub_00000001406A3090(pArg3)));
    else
    {
        Object_1406A3DF0* pLocal2 = (Object_1406A3DF0*)sub_00000001406A2C30(pArg1, (void*)"Confirm");
        if (pLocal2)
            sub_00000001406A3DF0(pLocal2, sub_00000001406A3090(pArg3));
    }
    void* pLocal3 = sub_000000014069D660(pArg1, (void*)"Prompt");
    if (pLocal3)
    {
        Object_140754450_1 tLocal4;
        sub_0000000140384160((Object_140384160*)(&tLocal4), pArg2);
        sub_00000001415D8460(pLocal3, &tLocal4);
    }
}

// 0x0000000140754B60
void sub_0000000140754B60(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = operator new(0x238, pArg1);
    void* pLocal2 = sub_0000000140754BC0(pArg2);
    sub_0000000140754E20((Object_140754E20_1*)pLocal1, (Object_140754E20*)pLocal2);
}

// 0x0000000140754D70
void* sub_0000000140754D70(Object_140754D70* pArg1, Object_140754D70_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->t88 = pArg2->t88;
    void* pLocal1 = &pArg1->n110;
    sub_0000000140754D20(pLocal1, &pArg2->n110);
    pArg1->n118 = pArg2->n118;
    return pArg1;
}

// 0x0000000140754E20
void* sub_0000000140754E20(Object_140754E20_1* pArg1, Object_140754E20* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140754D70((Object_140754D70*)pLocal1, (Object_140754D70_2*)(&pArg2->n00));
    void* pLocal2 = &pArg1->n120;
    sub_00000001403FBA60(pLocal2, &pArg2->n120);
    return pArg1;
}

// 0x0000000140754EA0
void* sub_0000000140754EA0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C8AC88;
    pArg1->f168 = 5.0f;
    pArg1->f16C = 0.8f;
    sub_0000000140385CB0(&pArg1->n170);
    __stosb((unsigned char*)(&pArg1->n290), 0, 8);
    pArg1->n298 = 0;
    pArg1->n299 = 0;
    pArg1->n29C = 0;
    __stosb((unsigned char*)(&pArg1->n2A0), 0, 8);
    pArg1->p2A8 = sub_000000014038CF00((void*)5);
    sub_0000000140754CF0(&pArg1->n2B0);
    return pArg1;
}

// 0x0000000140755090
void sub_0000000140755090(Object_140755090* pArg1)
{
    sub_0000000140386330(&pArg1->n120);
    sub_0000000140356B90((Object_140356B90*)(&pArg1->n00));
}

// 0x00000001407550D0
void sub_00000001407550D0(Object_1407550D0* pArg1)
{
    sub_0000000140755060(&pArg1->n2B0);
    sub_0000000140356B90(&pArg1->n170);
    sub_00000001415B5CC0(pArg1);
}

// 0x0000000140755210
bool sub_0000000140755210(long long nArg1, long long nArg2)
{
    return nArg1 > nArg2;
}

// 0x00000001407553B0
void* sub_00000001407553B0(long long* pArg1, long long nArg2)
{
    *pArg1 -= nArg2;
    return pArg1;
}

// 0x0000000140755BD0
void* sub_0000000140755BD0(void* pArg1, void* pArg2)
{
    Object_140755BD0_1* pLocal1 = (Object_140755BD0_1*)sub_00000001436E8960();
    return ((void* (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 568), 16);
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140753890, 0x00000001407553F0, 0x0000000140755440, 0x0000000140755500, 0x0000000140755730, 0x0000000140755AA0
