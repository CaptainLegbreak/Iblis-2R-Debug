// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A95050;
struct Object_140A95050_1;
struct Object_140A95050_2;
struct Object_140A95050_3;
struct Object_140A95050_3
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140A95050_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140A95050_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x20];
    unsigned char n38;                      // 0x38
};
struct Object_140A95050
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x14];
};

void* sub_0000000140ABC990(void*, void*);   // 0x0000000140ABC990
void* sub_0000000140AC96C0(void*);   // 0x0000000140AC96C0
void* sub_0000000140AD1F50(void*);   // 0x0000000140AD1F50

// 0x0000000140A95050
void sub_0000000140A95050(Object_140A95050_1* pArg1, Object_140A95050* pArg2, int nArg3, int nArg4)
{
    unsigned long long nLocal1 = pArg2 - (Object_140A95050*)sub_0000000140AC96C0(&pArg1->n38);
#line 915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\MonsterTbls.cpp"
    D2_ASSERT_TEXT((long long)nLocal1 >= 0 && nLocal1 < (unsigned long long)sub_0000000140AD1F50(&pArg1->n38), "nNodeIdx >= 0 && size_t(nNodeIdx) < ptTC->entries.size()");
    do
    {
        int nLocal2;
        if (nLocal1 == (unsigned long long)((char*)sub_0000000140AD1F50(&pArg1->n38) - 1))
            nLocal2 = pArg1->n14 - pArg2->n04;
        else
        {
            void* pLocal3 = &pArg1->n38;
            nLocal2 = ((Object_140A95050_2*)sub_0000000140ABC990(pLocal3, (void*)(nLocal1 + 1)))->n04 - pArg2->n04;
        }
        if (nLocal2 == nArg3)
            break;
        int nLocal4 = nArg3 - nLocal2;
        pArg1->n14 += nLocal4;
        for (long long nLocal5 = nLocal1 + 1; (unsigned long long)nLocal5 < (unsigned long long)sub_0000000140AD1F50(&pArg1->n38); ++nLocal5)
        {
            void* pLocal6 = &pArg1->n38;
            int* pLocal7 = (int*)(&((Object_140A95050_3*)sub_0000000140ABC990(pLocal6, (void*)nLocal5))->n04);
            *pLocal7 += nLocal4;
        }
    } while (0);
    if (nArg4 != 0)
        return;
    do
    {
        int nLocal8;
        if (nLocal1 == (unsigned long long)((char*)sub_0000000140AD1F50(&pArg1->n38) - 1))
            nLocal8 = pArg1->n10 - pArg2->n00;
        else
        {
            void* pLocal9 = &pArg1->n38;
            nLocal8 = *(int*)sub_0000000140ABC990(pLocal9, (void*)(nLocal1 + 1)) - pArg2->n00;
        }
        if (nLocal8 == nArg3)
            break;
        int nLocal10 = nArg3 - nLocal8;
        pArg1->n10 += nLocal10;
        for (long long nLocal11 = nLocal1 + 1; (unsigned long long)nLocal11 < (unsigned long long)sub_0000000140AD1F50(&pArg1->n38); ++nLocal11)
        {
            void* pLocal12 = &pArg1->n38;
            int* pLocal13 = (int*)sub_0000000140ABC990(pLocal12, (void*)nLocal11);
            *pLocal13 += nLocal10;
        }
    } while (0);
}
