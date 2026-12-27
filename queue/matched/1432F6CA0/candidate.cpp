// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432F6BD0;
struct Object_1432F74D0;
struct Object_1432F6CA0;
struct Object_1432F6CA0_1;
struct Object_1432F6CA0_2;
struct Object_1432F6CA0_3;
struct Object_1432F6CA0_4;
struct Object_1432F6CA0_5;
struct Object_1432F6CA0_6;
struct Object_1432F6CA0_7;
struct Object_1432F6CA0_8;
struct Object_1432F6CA0_9;
struct Object_1432F6CA0_10;
struct Object_1432F6CA0_11;
struct Object_1432F6CA0_12;
struct Object_1432F6CA0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
};
struct Object_1432F6CA0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1432F6CA0_2
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1432F6CA0_3
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1432F6CA0_4
{
    void* p00;                          // 0x00
};
struct Object_1432F6CA0_5
{
    void* p00;                          // 0x00
};
struct Object_1432F6CA0_6
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_1432F6CA0_7
{
    Object_1432F6CA0_8* p00;            // 0x00
    Object_1432F6CA0_9* p08;            // 0x08
    int n10;                            // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
};
struct Object_1432F6CA0_8
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
};
struct Object_1432F6CA0_9
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1432F6CA0_10
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1432F6CA0_11
{
    unsigned char n00;                  // 0x00
};
struct Object_1432F6CA0_12
{
    unsigned char n00;                  // 0x00
};
struct Interface_1432F6CA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7();
};

extern void* g_00000001481A02E0;   // 0x00000001481A02E0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
namespace pm_dx11 { namespace Device {
void* MakeResult(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
} }
int sub_00000001432F74D0(Object_1432F74D0*, void*, void*, int, void*);   // 0x00000001432F74D0
void* sub_0000000143323B40(void*, void*);   // 0x0000000143323B40
void* sub_0000000143350090(void*);   // 0x0000000143350090
void* sub_00000001433500B0(void*);   // 0x00000001433500B0
void sub_00000001433502B0(void*);   // 0x00000001433502B0
void sub_0000000143350310(void*);   // 0x0000000143350310
void* sub_00000001433509D0(void*);   // 0x00000001433509D0
void* sub_00000001433509F0(void*);   // 0x00000001433509F0
void* sub_0000000143352DC0(void*);   // 0x0000000143352DC0

namespace pm_dx11 { namespace Device { void FinalizeFence(void* pArg1, Object_1432F6CA0* cpuFence); } }

// 0x00000001432F6CA0
void pm_dx11::Device::FinalizeFence(void* pArg1, Object_1432F6CA0* cpuFence)
{
    void* pLocal1 = &cpuFence->n20;
    Object_1432F6CA0_1* pLocal2 = (Object_1432F6CA0_1*)sub_0000000143350090(pLocal1);
    void* pLocal3 = sub_00000001433509D0(pLocal1);
    for (; pLocal2 != pLocal3; pLocal2 = (Object_1432F6CA0_1*)(&pLocal2->n28))
    {
        Object_1432F6CA0_2* pLocal4 = (Object_1432F6CA0_2*)pLocal2;
        Object_1432F6CA0_3* pLocal5 = (Object_1432F6CA0_3*)pLocal4->p00;
        void* queries = &pLocal4->n10;
#line 4902 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
        D2_ASSERT_TEXT(pLocal5->p20, "buffer->cpuMemory");
        void* pLocal7 = (void**)pLocal5->p20 + ((unsigned long long)pLocal4->n08 / 8);
        void* pLocal8 = g_00000001481A02E0;
        unsigned long long nLocal9 = 0;
        for (; (void*)nLocal9 < sub_0000000143352DC0(queries); ++nLocal9)
        {
            void* query = ((Object_1432F6CA0_4*)sub_0000000143323B40(queries, (void*)nLocal9))->p00;
            int nLocal11 = sub_00000001432F74D0((Object_1432F74D0*)pArg1, query, (void**)pLocal7 + (nLocal9), ((Interface_1432F6CA0*)query)->vf7(), pLocal8);
            if (nLocal11)
            {
                void* pLocal13;
                void* pLocal12;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal12), 2, (void*)"pm_dx11::Device::FinalizeFence", ((Object_1432F6CA0_5*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal13, nLocal11))->p00, (void*)"Get Occlusion Query Failed");
            }
        }
    }
    sub_00000001433502B0(&cpuFence->n20);
    void* pLocal14 = &cpuFence->n38;
    Object_1432F6CA0_6* pLocal15 = (Object_1432F6CA0_6*)sub_00000001433500B0(pLocal14);
    void* pLocal16 = sub_00000001433509F0(pLocal14);
    for (; pLocal15 != pLocal16; pLocal15 = (Object_1432F6CA0_6*)(&pLocal15->n20))
    {
        Object_1432F6CA0_7* pLocal17 = (Object_1432F6CA0_7*)pLocal15;
#line 4923 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
        D2_ASSERT_TEXT((void*)(unsigned long long)(pLocal17->n10 + pLocal17->n14) <= sub_0000000143352DC0(&pLocal17->p00->n30), "resolve.index + resolve.count <= resolve.pool->disjoints.size()");
        Object_1432F6CA0_10 tLocal25 = {};
#line 4926 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
        D2_ASSERT_TEXT(pLocal17->p08->p20, "resolve.buffer->cpuMemory");
        void* pLocal18 = (void**)pLocal17->p08->p20 + ((unsigned long long)pLocal17->n18 / 8);
        void* pLocal19 = g_00000001481A02E0;
        unsigned int nLocal20 = 0;
        for (; nLocal20 < pLocal17->n14; ++nLocal20)
        {
            unsigned int disjointIndex = nLocal20 + pLocal17->n10;
            unsigned int queryIndex = disjointIndex << 1;
            unsigned int bufferIndex = nLocal20 << 1;
            int nLocal24 = 0;
            nLocal24 = sub_00000001432F74D0((Object_1432F74D0*)pArg1, ((Object_1432F6CA0_4*)sub_0000000143323B40(&pLocal17->p00->n30, (void*)(unsigned long long)disjointIndex))->p00, &tLocal25, 16, pLocal19);
            if (nLocal24)
            {
                void* pLocal26;
                void* pLocal27;
                LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal26), 2, (void*)"pm_dx11::Device::FinalizeFence", ((Object_1432F6CA0_5*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal27, nLocal24))->p00, (void*)"Get Timestamp Disjoints Failed");
            }
            else
            {
                nLocal24 = sub_00000001432F74D0((Object_1432F74D0*)pArg1, ((Object_1432F6CA0_4*)sub_0000000143323B40(&pLocal17->p00->n18, (void*)(unsigned long long)queryIndex))->p00, &((Object_1432F6CA0_11*)((void**)pLocal18 + bufferIndex))->n00, 8, pLocal19);
                if (nLocal24)
                {
                    void* pLocal28;
                    void* pLocal29;
                    LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal28), 2, (void*)"pm_dx11::Device::FinalizeFence", ((Object_1432F6CA0_5*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal29, nLocal24))->p00, (void*)"Get Timestamp Begin Failed");
                }
                else
                {
                    nLocal24 = sub_00000001432F74D0((Object_1432F74D0*)pArg1, ((Object_1432F6CA0_4*)sub_0000000143323B40(&pLocal17->p00->n18, (void*)(unsigned long long)(queryIndex + 1)))->p00, &((Object_1432F6CA0_12*)((void**)pLocal18 + (bufferIndex + 1)))->n00, 8, pLocal19);
                    if (nLocal24)
                    {
                        void* pLocal31;
                        void* pLocal30;
                        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal30), 2, (void*)"pm_dx11::Device::FinalizeFence", ((Object_1432F6CA0_5*)pm_dx11::Device::MakeResult((Object_1432F6BD0*)pArg1, &pLocal31, nLocal24))->p00, (void*)"Get Timestamp End Failed");
                    }
                    else
                    {
                        if (tLocal25.n08)
                        {
                            ((long long*)pLocal18)[bufferIndex + 1] = 0;
                            ((long long*)pLocal18)[bufferIndex] = 0;
                        }
                        else
                        {
#line 4957 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
                            D2_ASSERT_TEXT(tLocal25.p00, "disjointData.Frequency");
                            ((long long*)pLocal18)[bufferIndex] = (unsigned long long)((double)(unsigned long long)((long long*)pLocal18)[bufferIndex] * (1000000000.0 / (double)(unsigned long long)tLocal25.p00));
                            ((long long*)pLocal18)[bufferIndex + 1] = (unsigned long long)((double)(unsigned long long)((long long*)pLocal18)[bufferIndex + 1] * (1000000000.0 / (double)(unsigned long long)tLocal25.p00));
                        }
                    }
                }
            }
        }
    }
    sub_0000000143350310(&cpuFence->n38);
}
