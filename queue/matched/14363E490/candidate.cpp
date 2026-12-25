// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14363E490;
struct Object_14363E490_1;
struct Object_14363E490_2;
struct Object_14363E490_3;
struct Object_14363E490_4;
struct Object_14363E490
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x8];
    void* p58;                          // 0x58
    unsigned int n60;                   // 0x60
    char _unk0x64[0x4];
    void* p68;                          // 0x68
    unsigned int n70;                   // 0x70
};
struct Object_14363E490_1
{
    char _unk0x00[0x12];
};
struct Object_14363E490_2
{
    long long _unk0x00[64];
};
struct Object_14363E490_3
{
    long long _unk0x00[3];
};
struct Object_14363E490_4
{
    int n00;                            // 0x00
    char _unk0x04[0x12];
    unsigned char n16;                  // 0x16
};

bool sub_0000000143643990(void*, void*);   // 0x0000000143643990
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014363E490
int sub_000000014363E490(Object_14363E490* pArg1)
{
#line 894 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(pArg1->p48, "m_data");
    int nLocal1 = 0;
    if (pArg1->n60 > 0)
    {
        void* pLocal2 = pArg1->p58;
        void* pLocal3 = &((Object_14363E490_1*)pLocal2)[0];
        ++nLocal1;
        unsigned int nLocal4 = 1;
        for (; nLocal4 < pArg1->n60; ++nLocal4)
        {
            void* pLocal5 = &((Object_14363E490_1*)pLocal2)[nLocal4];
            void* pLocal6 = pLocal5;
            if (sub_0000000143643990(pLocal6, pLocal3))
            {
                ++nLocal1;
                pLocal3 = pLocal5;
            }
        }
    }
    if (pArg1->n70 > 0)
    {
        void* pLocal7 = pArg1->p68;
        unsigned char nLocal8 = 0;
        unsigned int nLocal9 = 0;
        for (; nLocal9 < pArg1->n70; ++nLocal9)
        {
            void* pLocal10 = &((Object_14363E490_2*)pLocal7)[nLocal9];
            unsigned int nLocal11 = 0;
            for (; nLocal11 < 21; ++nLocal11)
            {
                Object_14363E490_4* pLocal12 = (Object_14363E490_4*)(&((Object_14363E490_3*)pLocal10)[nLocal11]);
                if (!pLocal12->n00)
                {
                    nLocal8 = 1;
                    break;
                }
                E8 nLocal13 = (E8)pLocal12->n16;
                if (nLocal13 == (E8)1 || nLocal13 == (E8)2)
                {
                    ++nLocal1;
                }
                else
                {
                    if (nLocal13 == (E8)3)
                    {
                        --nLocal1;
                    }
                }
            }
            if (nLocal8)
            {
                break;
            }
        }
    }
    return nLocal1;
}
