// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14361A370;
struct Object_14361A370_1;
struct Object_14361A370_2;
struct Object_14361A370_2
{
    char _unk0x00[0x154];
    int n154;                               // 0x154
    int an158[1];                           // 0x158
};
struct Object_14361A370_1
{
    char _unk0x00[0x150];
    int n150;                               // 0x150
};
struct Object_14361A370
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x24];
    void* p60;                              // 0x60
    char _unk0x68[0x10];
    int n78;                                // 0x78
};

int sub_00000001436143A0(int);   // 0x00000001436143A0
void* sub_00000001436143C0(void*, int);   // 0x00000001436143C0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014361E130(void*);   // 0x000000014361E130
void* sub_000000014361E140(void*);   // 0x000000014361E140
void* sub_000000014361E150(void*);   // 0x000000014361E150
void* sub_000000014361E160(void*);   // 0x000000014361E160
int sub_0000000143620260(int, int);   // 0x0000000143620260
int sub_0000000143620280(int, int);   // 0x0000000143620280
int sub_0000000143621810(void*);   // 0x0000000143621810
namespace tact { namespace FreeSpaceTable {
bool IsInitialized(int*);   // 0x0000000143638200
} }
void sub_0000000143638240(void*, int);   // 0x0000000143638240
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143638490(void*, void*, int);   // 0x0000000143638490
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014361A370
int sub_000000014361A370(Object_14361A370* pArg1, int* pArg2)
{
    pArg1->n78 = -1;
#line 1968 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pArg1->p60, "m_shmemCtrl.hdr");
    int* pLocal1 = (int*)sub_000000014361E130(pArg1->p60);
    if (*pLocal1 == 4)
        return 0;
    Object_14361A370_1* pLocal2 = (Object_14361A370_1*)sub_000000014361E140(pArg1->p60);
    int nLocal3 = pLocal2->n150;
    if (sub_0000000143620260(nLocal3, 2) != 2)
        return 0;
    Object_14361A370_2* pLocal4 = (Object_14361A370_2*)sub_000000014361E150(pArg1->p60);
    int nLocal5 = pLocal4->n154;
    if (sub_0000000143620280(nLocal5, 1) != 1)
        return 0;
    void* pLocal6 = sub_000000014361E160(sub_00000001436143C0(&pArg1->p60, 1));
    unsigned int nLocal7 = sub_00000001436143A0(1);
    if (!tact::FreeSpaceTable::IsInitialized((int*)pLocal6))
        sub_0000000143638240(pLocal6, pLocal4->an158[(unsigned long long)nLocal7]);
    *pArg2 = 0;
    int nLocal8 = sub_0000000143638490(pLocal6, &pArg1->p60, pArg1->n38);
    if (nLocal8 != 0)
        return nLocal8;
    *pArg2 = sub_0000000143621810(pLocal6);
    return 0;
}
