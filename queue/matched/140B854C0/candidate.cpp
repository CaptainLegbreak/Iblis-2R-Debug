// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B62500_1;
struct Object_140B64340_1;
struct Object_140B854C0;
struct Object_140B854C0_1;
struct Object_140B854C0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x1C4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_140B854C0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x54];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x5B];
    int nB4;                            // 0xB4
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_0000000140B62500(Object_140B62500_1*, int, int);   // 0x0000000140B62500
void sub_0000000140B629A0(unsigned char, Object_140B64340_1*, int, int, int, int, unsigned char);   // 0x0000000140B629A0
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
extern "C" void exit(int);

// 0x0000000140B854C0
void sub_0000000140B854C0(unsigned char nArg1, Object_140B854C0* pArg2, int nArg3)
{
    Object_140B854C0_1* pLocal1 = (Object_140B854C0_1*)pArg2->p18;
    int nLocal2 = pLocal1->n00 & 4;
    int nLocal3 = pLocal1->nB4 - 2;
    int nLocal4 = sub_0000000140491100(&pArg2->n1E4, nLocal3);
    if ((nLocal3 > 0) == false)
    {
        sub_00000001409A7A00();
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"
        D2_ASSERT_FAIL("nSizeY > 0");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal5 = 0;
    for (; nLocal5 < nLocal3; ++nLocal5)
    {
        int nLocal6 = (nLocal5 + nLocal4) % nLocal3 + 1;
        if (nLocal2)
        {
            if (!sub_0000000140B62500((Object_140B62500_1*)pArg2, nArg3 - 1, nLocal6))
            {
                continue;
            }
        }
        else
        {
            if (!sub_0000000140B62500((Object_140B62500_1*)pArg2, nArg3 - 1, nLocal6) || !sub_0000000140B62500((Object_140B62500_1*)pArg2, nArg3 + 2, nLocal6))
            {
                continue;
            }
        }
        void* pLocal7 = sub_0000000140B818B0(&pLocal1->n58, nArg3, nLocal6);
        void* pLocal8 = pLocal7;
        int nLocal9 = (int)((unsigned long long)((long long)pLocal8 & 0xF0000) >> 16);
        if (nLocal9 != 3)
        {
            continue;
        }
        void* pLocal10 = sub_0000000140B818B0(&pLocal1->n58, nArg3 + 1, nLocal6);
        pLocal8 = pLocal10;
        nLocal9 = (int)((unsigned long long)((long long)pLocal8 & 0xF0000) >> 16);
        if (nLocal9 == 3)
        {
            sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, nArg3, nLocal6, 28, 1, 0);
            sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, nArg3 + 1, nLocal6, 28, nLocal2 ? 3 : 2, 0);
            return;
        }
    }
    if (true)
    {
        sub_00000001409A7A00();
#line 249 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutWild.cpp"
        D2_ASSERT_FAIL("FALSE");
        sub_00000001409AC000();
        exit(-1);
    }
}
