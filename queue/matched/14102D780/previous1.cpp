// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char n00;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_14095E090_1;
struct Object_14102D780;
struct Object_14102D780_1;
struct Object_14102D780_2;
struct Object_14102D780_3;
struct Object_14102D780_4;
struct Object_14102D780_5;
struct Object_14102D780_6;
struct Object_14102D780
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x7F];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x1F];
    unsigned char n118;                 // 0x118
};
struct Object_14102D780_1
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
};
struct Object_14102D780_2
{
    char _unk0x00[0x28];
    unsigned int n28;                   // 0x28
};
struct Object_14102D780_3
{
};
struct Object_14102D780_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14102D780_5
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
};
struct Object_14102D780_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367200(void*, void*);   // 0x0000000140367200
void* sub_000000014040F000(unsigned char, int);   // 0x000000014040F000
void* sub_000000014040F100(unsigned char, int);   // 0x000000014040F100
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
bool sub_0000000141030B10(D2AssertSite*, const char*, const void*, const void*, const void*, const void*);   // 0x0000000141030B10
// iblis: differs the variables are handed on by their address
void* sub_00000001410359F0(void*, void*);   // 0x00000001410359F0
void* sub_0000000141035C80(void*, void*);   // 0x0000000141035C80
void* sub_000000014103A840(void*);   // 0x000000014103A840
void* sub_000000014103A9E0(void*, void*);   // 0x000000014103A9E0
void* sub_000000014103C980(void*);   // 0x000000014103C980

// 0x000000014102D780
int sub_000000014102D780(Object_14102D780* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    if (nArg4 >= 0 && (nArg3 == 5 || nArg3 == 7) && nArg5)
    {
        Object_14102D780_4* pLocal1 = 0;
        void* pLocal3;
        unsigned int nLocal4;
        if (nArg3 == 5 && (void*)(long long)nArg4 < sub_000000014103C980(&pArg1->n60))
        {
            void* pLocal2 = &pArg1->n60;
            pLocal1 = (Object_14102D780_4*)sub_0000000141035C80(pLocal2, (void*)(long long)nArg4);
            pLocal3 = &pArg1->n118;
            nLocal4 = ((Object_14102D780_1*)sub_000000014040F000(3, nArg4))->n28;
        }
        else
        {
            if ((void*)(long long)nArg4 < sub_000000014103C980(&pArg1->n78))
            {
                void* pLocal5 = &pArg1->n78;
                pLocal1 = (Object_14102D780_4*)sub_0000000141035C80(pLocal5, (void*)(long long)nArg4);
                pLocal3 = &pArg1->nF8;
                nLocal4 = ((Object_14102D780_2*)sub_000000014040F100(3, nArg4))->n28;
            }
        }
        if (pLocal1)
        {
            Object_14102D780_3 tLocal7 = {};
            int nLocal6 = sub_0000000140367200(&tLocal7, &pLocal1->n00);
            Object_14102D780_6* pLocal8 = (Object_14102D780_6*)sub_000000014103A9E0(pLocal3, &nLocal6);
            if (pLocal8 != sub_000000014103A840(pLocal3))
            {
                int nLocal9 = -1;
                int nLocal11;
                Object_14102D780_5* pLocal10 = (Object_14102D780_5*)DataTablesGetItemStatsByCode(3, nLocal4, (Object_14095E090_1*)(&nLocal11));
                if (nArg2 == nLocal4)
                {
                    nLocal9 = 0;
                }
                else
                {
                    if (nArg2 == pLocal10->n88)
                    {
                        nLocal9 = 1;
                    }
                    else
                    {
                        if (nArg2 == pLocal10->n8C)
                        {
                            nLocal9 = 2;
                        }
                        else
                        {
#line 566 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
                            BC_ASSERT_HAND(nLocal9 != -1, (&c0 = *(Reported* const*)(&pLocal1), &c1 = *(const char*)(&nLocal4), &c2 = *(const char*)(&nArg2), &c3 = *(const char*)(&nLocal11)), "upgrade != ItemUpgradeInvalid", "\"Could not find valid upgrade for item!\"", sub_0000000141030B10, "Could not find valid upgrade for item!", &c0->n00, &c1, &c2, &c3);
                            return 0;
                        }
                    }
                }
                void* pLocal12 = &pLocal8->n08;
                return (int)(long long)c_str(sub_00000001410359F0(pLocal12, (void*)(long long)nLocal9));
            }
        }
    }
    return 0;
}
