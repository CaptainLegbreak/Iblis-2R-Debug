// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2DynamicPathStrc;
struct Object_1409E8A10;
struct UNIT;
struct Object_140B19D50;
struct Object_140B19D50_1;
struct Object_140B19D50_2;
struct Object_140B19D50_3;
struct Object_140B19D50_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B19D50_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B19D50
{
    Object_140B19D50_1 a00[1];
    Object_140B19D50_2 a04[1];
};
struct Object_140B19D50_3
{
    int n00;                            // 0x00
};

void* sub_000000014068C050(void*);   // 0x000000014068C050
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
void sub_000000014095BC50(void*, void*);   // 0x000000014095BC50
int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E8A10(Object_1409E8A10*, void**);   // 0x00000001409E8A10
int sub_00000001409E9480(D2DynamicPathStrc*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
bool PATH_GetDirectionBetweenPoints(int, int, int, int);   // 0x0000000140A65140
// iblis: differs the caller takes one byte
void* sub_0000000140AF8170(UNIT*);   // 0x0000000140AF8170

// 0x0000000140B19D50
void sub_0000000140B19D50(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_00000001409F41F0((UNIT*)pArg2);
    sub_00000001409E9480((D2DynamicPathStrc*)pLocal1, 16);
    PATH_CalculatePath(pLocal1, pArg2, 0, 1);
    Object_140B19D50* pLocal3;
    int nLocal2 = sub_00000001409E8A10((Object_1409E8A10*)pLocal1, (void**)(&pLocal3));
    if (!nLocal2 || nLocal2 == 1)
    {
        return;
    }
    void* ptStream = sub_0000000140AF8170((UNIT*)pArg2);
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\MisStream.cpp"
    D2_ASSERT_TEXT(ptStream, "ptStream");
    int nLocal5 = 0;
    int nLocal6 = nArg3 / nArg4;
    int nLocal7 = nLocal2 - 1;
    int nLocal8 = nLocal7;
    if (nLocal8 < nLocal6)
    {
        nLocal8 = nLocal6;
        nLocal5 = 1;
    }
    sub_000000014095BC50(ptStream, (void*)(long long)nLocal8);
    int nLocal9 = nLocal7 / nLocal6;
    int nLocal10 = 0;
    if (nLocal5)
    {
        nLocal10 = nLocal6 - nLocal7;
        nLocal10 <<= 2;
        nLocal10 = nLocal10 / nLocal7;
    }
    int nLocal11 = 4;
    int nLocal12 = nArg3;
    int nLocal13 = 0;
    unsigned long long nLocal14 = 0;
    for (; nLocal14 < (unsigned long long)(long long)nLocal7; ++nLocal14)
    {
        int nLocal15 = pLocal3->a00[nLocal14].n00;
        int nLocal16 = pLocal3->a00[nLocal14].n02;
        unsigned char nLocal17 = (unsigned char)PATH_GetDirectionBetweenPoints(pLocal3->a04[nLocal14].n00, pLocal3->a04[nLocal14].n02, nLocal15, nLocal16);
        if (nLocal13 >= nLocal9 && nArg3)
        {
            nLocal13 = 1;
            int nLocal18 = ((int (*)(void*, int, int, int, int, int, unsigned char))pArg5)(pArg2, ((Object_140B19D50_3*)sub_0000000140867EE0(ptStream, (void*)nLocal14))->n00, nLocal15, nLocal16, nLocal12, 1, nLocal17);
            ((Object_140B19D50_3*)sub_0000000140867EE0(ptStream, (void*)nLocal14))->n00 = nLocal18;
            nLocal12 -= nArg4;
            if (nLocal5)
            {
                int nLocal19 = nLocal10 / 4;
                if (nLocal11 < nLocal10 % 4)
                {
                    ++nLocal19;
                }
                --nLocal11;
                if (nLocal11 <= 0)
                {
                    nLocal11 = 4;
                }
                int nLocal20 = 0;
                for (; nLocal20 < nLocal19; ++nLocal20)
                {
                    int nLocal21 = ((int (*)(void*, int, int, int, int, int, unsigned char))pArg5)(pArg1, ((Object_140B19D50_3*)sub_0000000140867EE0(ptStream, (void*)nLocal14))->n00, nLocal15, nLocal16, nLocal12, 2, nLocal17);
                    ((Object_140B19D50_3*)sub_0000000140867EE0(ptStream, (void*)nLocal14))->n00 = nLocal21;
                    nLocal12 -= nArg4;
                }
            }
        }
        else
        {
            ++nLocal13;
            int nLocal22 = ((int (*)(void*, int, int, int, int, int, unsigned char))pArg5)(pArg1, ((Object_140B19D50_3*)sub_0000000140867EE0(ptStream, (void*)nLocal14))->n00, nLocal15, nLocal16, nLocal12, 0, nLocal17);
            ((Object_140B19D50_3*)sub_0000000140867EE0(ptStream, (void*)nLocal14))->n00 = nLocal22;
        }
    }
    for (; (void*)nLocal14 < sub_000000014068C050(ptStream); ++nLocal14)
    {
        ((void (*)(int))pArg6)(((Object_140B19D50_3*)sub_0000000140867EE0(ptStream, (void*)nLocal14))->n00);
        ((Object_140B19D50_3*)sub_0000000140867EE0(ptStream, (void*)nLocal14))->n00 = 0;
    }
}
