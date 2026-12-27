// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B62500_1;
struct Object_140B63BC0;
struct Object_140B63BC0_1;
struct Object_140B63BC0_2;
struct Object_140B63BC0_3;
struct Object_140B63BC0_4;
struct Object_140B63BC0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x1C4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_140B63BC0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x57];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};
struct Object_140B63BC0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct alignas(8) Object_140B63BC0_2
{
    long long n00;                      // 0x00
    Object_140B63BC0_3 a08[256];
};
struct Object_140B63BC0_4
{
    long long _unk0x00[1];
};

void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool sub_0000000140B62500(Object_140B62500_1*, int, int);   // 0x0000000140B62500
void sub_0000000140B815D0(void*, int, int, void*, int);   // 0x0000000140B815D0
extern "C" void exit(int);

extern int g_0000000145CFB040[];   // 0x0000000145CFB040

// 0x0000000140B63BC0
void DRLGOUTDOORS_SpawnAct12Shrines(Object_140B63BC0* pArg1, int nArg2)
{
    Object_140B63BC0_1* pLocal1 = (Object_140B63BC0_1*)pArg1->p18;
    int nLocal2 = (int)(long long)sub_0000000140490FC0(&pArg1->n1E4, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp", 718);
    int nLocal3 = pLocal1->nB0 - 2;
    int nLocal4 = pLocal1->nB4 - 2;
    int nLocal5 = nLocal3 * nLocal4;
    if (!nLocal5)
    {
        return;
    }
    if ((nLocal5 < 256) == false)
    {
        sub_00000001409A7A00();
#line 731 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_ASSERT_FAIL("nSizeP < MAX_POINT_LIST");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal6 = 0;
    nLocal6 = 0;
    Object_140B63BC0_2 tLocal7;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        tLocal7.a08[nLocal6].n00 = nLocal6 % nLocal3;
        tLocal7.a08[nLocal6].n04 = nLocal6 / nLocal3;
    }
    nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        int nLocal8 = sub_0000000140491100(&pArg1->n1E4, nLocal5);
        int nLocal9 = sub_0000000140491100(&pArg1->n1E4, nLocal5);
        tLocal7.n00 = ((long long*)((char*)&tLocal7 + 8))[nLocal8];
        *(Object_140B63BC0_4*)&((long long*)((char*)&tLocal7 + 8))[nLocal8] = *(Object_140B63BC0_4*)&((long long*)((char*)&tLocal7 + 8))[nLocal9];
        ((long long*)((char*)&tLocal7 + 8))[nLocal9] = tLocal7.n00;
    }
    nLocal6 = 0;
    for (; nLocal6 < nLocal5 && nArg2 > 0; ++nLocal6)
    {
        int nLocal10 = tLocal7.a08[nLocal6].n00 + 1;
        int nLocal11 = tLocal7.a08[nLocal6].n04 + 1;
        if (sub_0000000140B62500((Object_140B62500_1*)pArg1, nLocal10, nLocal11))
        {
            sub_0000000140B815D0(&pLocal1->n30, nLocal10, nLocal11, (void*)(long long)g_0000000145CFB040[nLocal2], 0);
            sub_0000000140B815D0(&pLocal1->n58, nLocal10, nLocal11, (void*)4096, 0);
            ++nLocal2;
            nLocal2 = nLocal2 % 4;
            --nArg2;
        }
    }
}
