// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2PlayerPetListStrc;
struct D2PlayerPairStrc;
struct Object_140D78D60_2;
struct Object_140D78D60_3;
struct Object_140D78D60_4;
struct Object_140D78D60_4
{
    char _unk0x00[0x10];
    Object_140D78D60_3* ptPool;             // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_140D78D60_3
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
};
struct Object_140D78D60_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct D2PlayerPairStrc
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
};
struct D2PlayerPetListStrc
{
    char _unk0x00[0x8];
    D2PlayerPairStrc* ptPools;          // 0x08
};

unsigned long long sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs eight bytes of the result are used here
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
int sub_0000000140925240(unsigned char);   // 0x0000000140925240
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D7C970(void*, void*);   // 0x0000000140D7C970
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D7CF30(void*, void*, int);   // 0x0000000140D7CF30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D7CFA0(void*, void*);   // 0x0000000140D7CFA0
void* sub_0000000140D7D070(void*, void*);   // 0x0000000140D7D070
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D78D60
void sub_0000000140D78D60(unsigned char nArg1, D2PlayerPetListStrc* ptList)
{
    unsigned int nLocal1 = sub_0000000140925240(nArg1);
    if (nLocal1 == 0)
        return;
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
    D2_ASSERT(!ptList->ptPools);
    void* pLocal2 = sub_0000000141A00380();
    ptList->ptPools = (D2PlayerPairStrc*)sub_0000000140D7C970(pLocal2, (void*)(unsigned long long)nLocal1);
    for (unsigned int nLocal3 = 0; nLocal3 < nLocal1; ++nLocal3)
    {
        D2PlayerPairStrc* pLocal4 = &ptList->ptPools[(unsigned long long)nLocal3];
        pLocal4->n00 = 0;
    }
    for (int nLocal5 = 0; nLocal5 < DataTablesGetNumPetTypes(nArg1); ++nLocal5)
    {
        Object_140D78D60_2* pLocal6 = (Object_140D78D60_2*)sub_0000000140512730(nArg1, nLocal5);
        if (!pLocal6)
            continue;
        int nLocal7 = pLocal6->n08;
        if (nLocal7 == 0)
            continue;
        int nLocal8;
        int nLocal9 = *(int*)sub_0000000140D7D070(&nLocal8, &nLocal7);
        int nLocal10 = nLocal9;
        void* pLocal11 = sub_0000000140D7CFA0(ptList->ptPools, (void*)(unsigned long long)nLocal1);
        D2PlayerPairStrc* pLocal12 = ptList->ptPools;
        Object_140D78D60_3* pLocal13 = (Object_140D78D60_3*)sub_0000000140D7CF30(pLocal12, pLocal11, nLocal10);
#line 178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT_TEXT(pLocal13 && (void*)pLocal13 != (void*)sub_0000000140D7CFA0(ptList->ptPools, (void*)(unsigned long long)nLocal1), "pool && pool != blz::next(ptList->ptPools, numPools)");
        pLocal13->n00 = nLocal7;
        Object_140D78D60_4* ptSet = (Object_140D78D60_4*)sub_0000000140D78CD0(nArg1, ptList, nLocal5);
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlayerPets.cpp"
        D2_ASSERT(ptSet->ptPool == nullptr);
        ptSet->ptPool = pLocal13;
        Object_140D78D60_4** pLocal14 = (Object_140D78D60_4**)(&pLocal13->n10);
        while (*pLocal14)
        {
            pLocal14 = (Object_140D78D60_4**)(&(*pLocal14)->n18);
        }
        *pLocal14 = ptSet;
    }
}
