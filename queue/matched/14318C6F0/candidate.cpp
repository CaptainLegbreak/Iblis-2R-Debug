// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142DE7580;
struct Object_14318C6F0;
struct Object_14318C6F0_1;
struct Object_14318C6F0_2;
struct Object_14318C6F0_3;
struct Object_14318C6F0_4;
struct Object_14318C6F0_5;
struct Object_14318C6F0_6;
struct Object_14318C6F0
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
};
struct Object_14318C6F0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14318C6F0_2
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                  // 0x98
};
struct Object_14318C6F0_3
{
    unsigned int n00;                   // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_14318C6F0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14318C6F0_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14318C6F0_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
};
struct Interface_14318C6F0
{
    virtual void vf0();
    virtual void vf1(void*, void*);
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
bool sub_0000000141A459A0(void*);   // 0x0000000141A459A0
// iblis: differs the result is used here
bool sub_0000000141A5C580(void*, void*);   // 0x0000000141A5C580
bool sub_0000000141A7AC00(void*, void*, void*, int, void*, void*, void*);   // 0x0000000141A7AC00
void* sub_0000000142DE7580(Object_142DE7580**, int);   // 0x0000000142DE7580
int sub_0000000142DF6F70(void*);   // 0x0000000142DF6F70
void* sub_000000014318D350();   // 0x000000014318D350
void* sub_000000014318D360();   // 0x000000014318D360
void* sub_000000014318F760(void*, void*, void*);   // 0x000000014318F760
void sub_0000000143191410(void*);   // 0x0000000143191410
void* sub_0000000143191F20(void*);   // 0x0000000143191F20
void sub_0000000143194440(void*);   // 0x0000000143194440
bool sub_00000001431953F0(void*, unsigned int);   // 0x00000001431953F0
void* sub_0000000143196AF0(void*);   // 0x0000000143196AF0
void* sub_0000000143196DE0(void*);   // 0x0000000143196DE0
void* sub_0000000143197700(void*);   // 0x0000000143197700

// 0x000000014318C6F0
bool sub_000000014318C6F0(Object_14318C6F0_2* pArg1, Object_14318C6F0* pArg2, Object_14318C6F0_1* pArg3)
{
#line 464 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp"
    D2_ASSERT_TEXT(pArg2->n58 == 2, "ctx.state == PopcornFrameData::CPU");
    unsigned int nLocal1 = sub_0000000142DF6F70(&pArg3->n08);
    sub_0000000143194440(&pArg1->n70);
    void* pLocal2 = &pArg1->n70;
    unsigned char nLocal4;
    if (!sub_00000001431953F0(pLocal2, sub_00000001403D26B0(sub_0000000143197700(&pArg1->n98))))
    {
        unsigned char nLocal3;
        if (sub_0000000141A7AC00(sub_000000014318D350(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp", (void*)"PopcornDefaultPolicy::MapAdditionalCPUInputs", 472, (void*)"m_mappedAdditionalCPUInputs.Reserve(narrow_cast<u32>(m_additionalCPUInputs.size()))", (void*)"m_mappedAdditionalCPUInputs.Reserve(narrow_cast<u32>(m_additionalCPUInputs.size()))", (void*)"m_mappedAdditionalCPUInputs.Reserve(narrow_cast<u32>(m_additionalCPUInputs.size()))"))
        {
            __debugbreak();
            nLocal3 = 0;
        }
        else
        {
            nLocal3 = 0;
        }
        nLocal4 = nLocal3;
    }
    else
    {
        nLocal4 = 1;
    }
    if (!nLocal4)
    {
        return false;
    }
    unsigned int nLocal5 = 0;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        void* pLocal6 = &pArg3->n08;
        Object_14318C6F0_5* pLocal7 = (Object_14318C6F0_5*)sub_0000000142DE7580((Object_142DE7580**)pLocal6, nLocal5);
        Object_14318C6F0_3 tLocal8;
        sub_0000000143191410(&tLocal8);
        tLocal8.n00 = nLocal5;
        tLocal8.p08 = 0;
        void* pLocal9 = &pArg1->n98;
        Object_14318C6F0_4* pLocal10 = (Object_14318C6F0_4*)sub_0000000143196AF0(pLocal9);
        void* pLocal11 = sub_0000000143196DE0(pLocal9);
        for (; pLocal10 != pLocal11; pLocal10 = (Object_14318C6F0_4*)(&pLocal10->n10))
        {
            void* pLocal12 = pLocal10;
            void* pLocal13 = &pLocal7->n08;
            if (sub_0000000141A5C580(pLocal13, &((Object_14318C6F0_6*)sub_0000000143191F20(pLocal12))->n08) && pLocal7->n00 == ((Object_14318C6F0_6*)sub_0000000143191F20(pLocal12))->n0C)
            {
                void* pLocal14 = sub_0000000143191F20(pLocal12);
                ((Interface_14318C6F0*)pLocal14)->vf1(pArg2, &tLocal8);
            }
        }
        if (tLocal8.p08)
        {
            void* pLocal15 = &pArg1->n70;
            int nLocal16;
            unsigned char nLocal18;
            if (!sub_0000000141A459A0(sub_000000014318F760(pLocal15, &nLocal16, &tLocal8)))
            {
                unsigned char nLocal17;
                if (sub_0000000141A7AC00(sub_000000014318D360(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_billboard_policy.cpp", (void*)"PopcornDefaultPolicy::MapAdditionalCPUInputs", 496, (void*)"m_mappedAdditionalCPUInputs.PushBack(desc).Valid()", (void*)"m_mappedAdditionalCPUInputs.PushBack(desc).Valid()", (void*)"m_mappedAdditionalCPUInputs.PushBack(desc).Valid()"))
                {
                    __debugbreak();
                    nLocal17 = 0;
                }
                else
                {
                    nLocal17 = 0;
                }
                nLocal18 = nLocal17;
            }
            else
            {
                nLocal18 = 1;
            }
            if (!nLocal18)
            {
                return false;
            }
        }
    }
    return true;
}
