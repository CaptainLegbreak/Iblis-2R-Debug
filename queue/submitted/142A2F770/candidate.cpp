// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Object_142A215C0;
struct Object_142A2F3D0;
struct Object_142A2F770;
struct Object_142A2F770_1;
struct Object_142A2F770_3;
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_142A2F770
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    long long n28;                      // 0x28
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
};
struct Object_142A2F770_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                  // 0x03
};
struct Object_142A215C0
{
    Object_142A215C0(void*, int, int, int);   // 0x0000000142A215C0
    ~Object_142A215C0();   // 0x0000000142A21DD0
    void* _unk0x00[4];
};
struct Object_142A2F770_3
{
    void* p00;                          // 0x00
};
struct Interface_142A2F770
{
    virtual void vf0();
    virtual void* vf1(TempA, int);
};
struct Interface_142A2F770_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};

int sub_0000000140346C70(char*);   // 0x0000000140346C70
void* sub_0000000140346D70(void*);   // 0x0000000140346D70
void* sub_00000001406C6FD0(long long*, long long*);   // 0x00000001406C6FD0
void sub_0000000142A2F3D0(Object_142A2F3D0*, void*);   // 0x0000000142A2F3D0
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A2F770
void sub_0000000142A2F770(Object_142A2F770* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (unsigned long long)sub_0000000140346D70(pArg2);
    void* pLocal2 = (void*)(nLocal1 + (unsigned long long)(unsigned int)sub_0000000140346C70((char*)pArg2));
    switch (pArg1->n20)
    {
    case 0:
L_2A2F7FA:;
        if ((void*)nLocal1 == pLocal2)
        {
            pArg1->n20 = 0;
            break;
        }
        else
        {
            if ((long long)((char*)pLocal2 - nLocal1) >= 3)
            {
                pArg1->n24 = ((unsigned char*)((void*)nLocal1))[0] << 16 | ((unsigned char*)((void*)nLocal1))[1] << 8 | ((unsigned char*)((void*)nLocal1))[2];
                nLocal1 += 3;
                goto L_2A2F954;
            }
        }
        pArg1->n24 = ((Object_142A2F770_1*)nLocal1)->n00 << 16;
        ++nLocal1;
    case 1:
        if ((void*)nLocal1 == pLocal2)
        {
            pArg1->n20 = 1;
            break;
        }
        pArg1->n24 |= ((Object_142A2F770_1*)nLocal1)->n00 << 8;
        ++nLocal1;
    case 2:
        if ((void*)nLocal1 == pLocal2)
        {
            pArg1->n20 = 2;
            break;
        }
        pArg1->n24 |= ((Object_142A2F770_1*)nLocal1)->n00;
        ++nLocal1;
    case 3:
    {
L_2A2F954:;
        if ((long long)((char*)pLocal2 - nLocal1) >= (long long)pArg1->n24)
        {
            Object_142A215C0 tLocal3((void*)nLocal1, pArg1->n24, 0, 0);
            sub_0000000142A2F3D0((Object_142A2F3D0*)pArg1, &tLocal3);
            nLocal1 += (long long)pArg1->n24;
            goto L_2A2F7FA;
        }
        pArg1->n28 = 0;
        if (pArg1->n24 > 0x1000)
        {
            void* pLocal4 = bc::AllocatorInstance();
            pArg1->p30 = ((Interface_142A2F770*)pLocal4)->vf1(TempA{ (void*)(long long)pArg1->n24 }, 16);
        }
        else
        {
            pArg1->p30 = &pArg1->n38;
        }
        pArg1->n20 = 4;
    }
    case 4:
    {
        long long nLocal5 = (long long)pArg1->n24 - pArg1->n28;
        long long nLocal6 = (long long)((char*)pLocal2 - nLocal1);
        void* pLocal7 = ((Object_142A2F770_3*)sub_00000001406C6FD0(&nLocal5, &nLocal6))->p00;
        memcpy((void*)((long long)pArg1->p30 + pArg1->n28), (const void*)nLocal1, (unsigned long long)pLocal7);
        pArg1->n28 += (long long)pLocal7;
        nLocal1 += (unsigned long long)pLocal7;
        if (pArg1->n28 == (long long)pArg1->n24)
        {
            Object_142A215C0 tLocal8(pArg1->p30, pArg1->n24, 0, 0);
            sub_0000000142A2F3D0((Object_142A2F3D0*)pArg1, &tLocal8);
            if (pArg1->p30 != &pArg1->n38)
            {
                void* pLocal9 = bc::AllocatorInstance();
                ((Interface_142A2F770_1*)pLocal9)->vf4(Temp{ pArg1->p30 });
            }
            pArg1->p30 = 0;
            goto L_2A2F7FA;
        }
#line 198 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsPacketPipe.cpp"
        D2_ASSERT_TEXT((void*)nLocal1 == pLocal2, "p == end");
#line 199 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsPacketPipe.cpp"
        D2_ASSERT_TEXT(pArg1->n28 < (long long)pArg1->n24, "m_lengthRecon < m_length");
    }
    }
}
