// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EAE470;
struct Object_140B50BC0;
struct Object_140B50BC0_1;
struct Object_140B50BC0_2;
struct Object_140B50BC0_3;
struct Object_140B50BC0
{
    char _unk0x00[0x58];
    int n58;                            // 0x58
    char _unk0x5C[0x14];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x18];
    Object_140B50BC0_1* p90;            // 0x90
    char _unk0x98[0x20];
    unsigned char nB8;                  // 0xB8
};
struct Object_140B50BC0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140B50BC0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B50BC0_3
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x18];
    void* p38;                          // 0x38
    char _unk0x40[0x18];
    void* p58;                          // 0x58
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
extern "C" void exit(int);
int sub_0000000143EAE470(Object_143EAE470*);   // 0x0000000143EAE470
int sub_0000000143EAEA60(void**, int, int, int, void**, int);   // 0x0000000143EAEA60

// 0x0000000140B50BC0
void sub_0000000140B50BC0(Object_140B50BC0* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
        D2_ASSERT_FAIL("ptRoom");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pArg1->p90)
    {
        sub_00000001409A7A00();
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgAnim.cpp"
        D2_ASSERT_FAIL("ptRoom->ptDrlgTiles");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal1 = pArg1->n70 + (nArg5 ? 0 : 1);
    int nLocal2 = pArg1->n74 + (nArg6 ? 0 : 1);
    Object_140B50BC0_3* pLocal3 = (Object_140B50BC0_3*)(&pArg1->p90->n20);
    int nLocal4 = nArg4;
    int nLocal5 = 0;
    for (; nLocal5 < nLocal2; ++nLocal5)
    {
        int nLocal6 = 0;
        for (; nLocal6 < nLocal1; ++nLocal6)
        {
            void* pLocal7 = sub_0000000140B818B0(pArg2, nLocal6, nLocal5);
            void* pLocal8 = pLocal7;
            if (!((long long)pLocal8 & 0x8000003))
            {
                continue;
            }
            if (pArg3)
            {
                void* pLocal9 = sub_0000000140B818B0(pArg3, nLocal6, nLocal5);
                nLocal4 = *(int*)((char*)&pLocal9 + 0);
            }
            else
            {
                nLocal4 = nArg4;
            }
            void* pLocal10;
            if (pLocal8)
            {
                pLocal10 = (void*)((unsigned long long)((long long)pLocal8 & 0x3F00000) >> 20);
            }
            else
            {
                pLocal10 = 0;
            }
            unsigned char nLocal11 = *(unsigned char*)((char*)&pLocal10 + 0);
            void* pLocal12;
            if (pLocal8)
            {
                pLocal12 = (void*)((unsigned long long)((long long)pLocal8 & 0xFF00) >> 8);
            }
            else
            {
                pLocal12 = 0;
            }
            unsigned char nLocal13 = *(unsigned char*)((char*)&pLocal12 + 0);
            long long aLocal15[40];
            int nLocal14 = sub_0000000143EAEA60((void**)(&((Object_140B50BC0_2*)(&pArg1->nB8))->n00), nLocal4, nLocal11, nLocal13, (void**)aLocal15, 40);
            if (!nLocal14)
            {
                continue;
            }
            int nLocal16 = sub_0000000143EAE470((Object_143EAE470*)aLocal15[0]);
            if (!(nLocal16 & 256))
            {
                continue;
            }
            if ((long long)pLocal8 & 2)
            {
                pLocal3->p38 = (char*)pLocal3->p38 + ((unsigned int)(nLocal14 - 1));
            }
            else
            {
                if ((long long)pLocal8 & 1)
                {
                    pLocal3->p18 = (char*)pLocal3->p18 + ((unsigned int)(nLocal14 - 1));
                }
                else
                {
                    pLocal3->p58 = (char*)pLocal3->p58 + ((unsigned int)(nLocal14 - 1));
                }
            }
            pArg1->n58 |= 0x8000000;
        }
    }
}
