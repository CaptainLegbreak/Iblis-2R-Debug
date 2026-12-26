// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B8EFD0;
struct Object_140B8EFD0_1;
struct Object_140B8EFD0_2;
struct Object_140B8EFD0_3;
struct Object_140B8EFD0_4;
struct Object_140B8EFD0_5;
struct Object_140B8EFD0_6;
struct Object_140B8EFD0_7;
struct Object_140B8EFD0_8;
struct Object_140B8EFD0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x1B8];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_140B8EFD0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[2];
};
struct Object_140B8EFD0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[2];
};
struct Object_140B8EFD0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[2];
};
struct Object_140B8EFD0_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[2];
};
struct Object_140B8EFD0_1
{
    char _unk0x00[0xC0];
    long long aC0[6];
    Object_140B8EFD0_8 aF0[6];
    Object_140B8EFD0_7 a180[6];
    Object_140B8EFD0_5 a210[6];
    Object_140B8EFD0_3 a2A0[1];
};
struct Object_140B8EFD0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140B8EFD0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_140B8EFD0_6
{
    void* _unk0x00[2];
};

extern char g_0000000145D01408[];   // 0x0000000145D01408
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B80520(unsigned char);   // 0x0000000140B80520
extern "C" void exit(int);

// 0x0000000140B8EFD0
void sub_0000000140B8EFD0(Object_140B8EFD0* pArg1, int nArg2)
{
    Object_140B8EFD0_1* pLocal1 = (Object_140B8EFD0_1*)pArg1->p18;
    Object_140B8EFD0_4* pLocal2 = (Object_140B8EFD0_4*)pLocal1->aC0[nArg2];
    Object_140B8EFD0_2* pLocal3 = 0;
    int nLocal4 = (int)(long long)sub_0000000140490FC0(&pArg1->n1E4, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp", 837);
    if (!pLocal2)
    {
        sub_00000001409A7A00();
#line 839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp"
        D2_ASSERT_FAIL("ptVertexCurr");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pLocal2)
    {
        return;
    }
    if (*(unsigned char*)((char*)pLocal1 + (long long)nArg2 * 24 + 680) != 4)
    {
        pLocal3 = (Object_140B8EFD0_2*)sub_0000000140B80520(0);
        pLocal3->n00 = pLocal1->a2A0[nArg2].n00;
        pLocal3->n04 = pLocal1->a2A0[nArg2].n04;
        pLocal3->p10 = pLocal2;
        pLocal1->aC0[nArg2] = (long long)pLocal3;
    }
    pLocal2->n00 = pLocal1->a210[nArg2].n00;
    pLocal2->n04 = pLocal1->a210[nArg2].n04;
    pLocal2 = (Object_140B8EFD0_4*)pLocal2->p10;
    while (pLocal2)
    {
        if (pLocal2->p10)
        {
            int nLocal5 = ((int*)(&((Object_140B8EFD0_6*)g_0000000145D01408)[0]))[nLocal4] * ((int)(long long)sub_0000000140490FC0(&pArg1->n1E4, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp", 872) + 2);
            int nLocal6 = ((int*)(&((Object_140B8EFD0_6*)g_0000000145D01408)[1]))[nLocal4] * ((int)(long long)sub_0000000140490FC0(&pArg1->n1E4, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutFlr.cpp", 873) + 2);
            ++nLocal4;
            nLocal4 = nLocal4 % 4;
            pLocal2->n00 <<= 3;
            pLocal2->n04 <<= 3;
            pLocal2->n00 = pArg1->n24 + (nLocal5 + 3) + pLocal2->n00;
            pLocal2->n04 = pArg1->n28 + (nLocal6 + 3) + pLocal2->n04;
        }
        else
        {
            pLocal2->n00 = pLocal1->a180[nArg2].n00;
            pLocal2->n04 = pLocal1->a180[nArg2].n04;
            pLocal3 = (Object_140B8EFD0_2*)sub_0000000140B80520(0);
            pLocal3->n00 = pLocal1->aF0[nArg2].n00;
            pLocal3->n04 = pLocal1->aF0[nArg2].n04;
            pLocal2->p10 = pLocal3;
            break;
        }
        pLocal2 = (Object_140B8EFD0_4*)pLocal2->p10;
    }
}
