// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140505310;
struct Object_1419D8500;
struct Object_1419D8500
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    unsigned int nCellCount;                // 0x24
};
struct Object_140505310
{
    void* operator=(void*);   // 0x0000000140505310
};

void* sub_0000000140396380(void*);   // 0x0000000140396380
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486450(void*, void*, void*);   // 0x0000000140486450
void* sub_0000000140503BC0(void*);   // 0x0000000140503BC0
bool sub_0000000140509210(void*);   // 0x0000000140509210
void sub_000000014095CA70(void*);   // 0x000000014095CA70
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0
void sub_00000001419D89A0(void*);   // 0x00000001419D89A0
void* sub_00000001419DF030(void*);   // 0x00000001419DF030
int sub_00000001419E04D0(void*, void*);   // 0x00000001419E04D0
void* sub_00000001419E2970(long long*, long long, void*);   // 0x00000001419E2970
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419D8500
void* sub_00000001419D8500(void* pArg1)
{
#line 66 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT_TEXT(!sub_0000000140509210(pArg1), "!excelData.empty()");
    void* pLocal1 = operator new(40);
    Object_1419D8500* file = pLocal1 ? (Object_1419D8500*)sub_00000001419DF030(pLocal1) : nullptr;
    ((Object_140505310*)(&file->n00))->operator=(sub_0000000140503BC0(pArg1));
    file->p18 = nullptr;
    file->n20 = 0;
    file->nCellCount = 0;
    Object_1419D8500* pLocal2 = file;
    unsigned long long nLocal3 = 0;
    while (nLocal3 < (unsigned long long)sub_000000014039A0F0(pLocal2))
    {
        unsigned long long nLocal4 = nLocal3;
        unsigned char nLocal5 = *(unsigned char*)sub_0000000140AEC9F0(pLocal2, (void*)nLocal4);
        ++nLocal3;
        unsigned char nLocal6 = nLocal5;
        if (nLocal6 == 9)
        {
            *(unsigned char*)sub_0000000140AEC9F0(pLocal2, (void*)(nLocal3 - 1)) = 0;
            ++file->nCellCount;
        }
        else if (nLocal6 == 13 || nLocal6 == 10)
        {
            if (nLocal6 == 13)
                *(unsigned char*)sub_0000000140AEC9F0(pLocal2, (void*)(nLocal3 - 1)) = 0;
            else
            {
                unsigned char nLocal7 = 0;
                sub_00000001419E2970((long long*)pLocal2, (long long)(&((unsigned char*)sub_0000000140396380(pLocal2))[nLocal3 - 1]), &nLocal7);
            }
#line 106 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
            D2_ASSERT_TEXT(*(unsigned char*)sub_0000000140AEC9F0(pLocal2, (void*)nLocal3) == 10, "dataBuffer[i] == ('\\n')");
            ++nLocal3;
            ++file->nCellCount;
            break;
        }
    }
    if (nLocal3 >= (unsigned long long)sub_000000014039A0F0(pLocal2))
    {
        sub_00000001419D89A0(file);
        return nullptr;
    }
#line 119 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT(file->nCellCount <= (350));
    unsigned long long nLocal8 = nLocal3;
    while (nLocal3 < (unsigned long long)sub_000000014039A0F0(pLocal2))
    {
        unsigned long long nLocal9 = nLocal3;
        while (nLocal3 < (unsigned long long)sub_000000014039A0F0(pLocal2))
        {
            unsigned long long nLocal10 = nLocal3;
            unsigned char nLocal11 = *(unsigned char*)sub_0000000140AEC9F0(pLocal2, (void*)nLocal10);
            ++nLocal3;
            unsigned char nLocal12 = nLocal11;
            if (nLocal12 == 9)
                *(unsigned char*)sub_0000000140AEC9F0(pLocal2, (void*)(nLocal3 - 1)) = 0;
            else if (nLocal12 == 13 || nLocal12 == 10)
            {
                if (nLocal12 == 13)
                    *(unsigned char*)sub_0000000140AEC9F0(pLocal2, (void*)(nLocal3 - 1)) = 0;
                else
                {
                    unsigned char nLocal13 = 0;
                    sub_00000001419E2970((long long*)pLocal2, (long long)(&((unsigned char*)sub_0000000140396380(pLocal2))[nLocal3 - 1]), &nLocal13);
                }
#line 143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
                D2_ASSERT_TEXT(*(unsigned char*)sub_0000000140AEC9F0(pLocal2, (void*)nLocal3) == 10, "dataBuffer[i] == ('\\n')");
                ++nLocal3;
                ++file->n20;
                break;
            }
        }
        if (!sub_00000001419E04D0(sub_0000000140AEC9F0(pLocal2, (void*)nLocal9), (void*)"Expansion"))
        {
            --file->n20;
            void* pLocal14 = sub_0000000140AEC9F0(pLocal2, (void*)nLocal3);
            void* pLocal15 = sub_0000000140AEC9F0(pLocal2, (void*)nLocal9);
            sub_0000000140486450(pLocal2, pLocal15, pLocal14);
            nLocal3 = nLocal9;
        }
    }
    sub_000000014095CA70(pLocal2);
    file->p18 = sub_0000000140AEC9F0(pLocal2, (void*)nLocal8);
    return file;
}
