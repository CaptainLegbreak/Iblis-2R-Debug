// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14054A7E0;
struct Object_14054A4C0;
struct Object_14054A4C0_1;
struct Object_14054A4C0_2;
struct Object_14054A4C0_3;
struct Object_14054A4C0_4;
struct Object_14054A4C0_5;
struct Object_14054A4C0
{
    void* _unk0x00[2];
};
struct Object_14054A4C0_1
{
    unsigned int n00;                   // 0x00
};
struct Object_14054A4C0_2
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14054A4C0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14054A4C0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14054A4C0_5
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140548540(void*, void*, void*);   // 0x0000000140548540
void sub_0000000140548580(void*);   // 0x0000000140548580
void* sub_0000000140549D50(void*);   // 0x0000000140549D50
void* sub_000000014054A7E0(Object_14054A7E0*, void*);   // 0x000000014054A7E0
bool sub_000000014054AAC0(void*);   // 0x000000014054AAC0
int sub_000000014054B000(void*);   // 0x000000014054B000
void* sub_000000014054BB20(void*);   // 0x000000014054BB20
void* sub_000000014054BC70(void*);   // 0x000000014054BC70

// 0x000000014054A4C0
void* sub_000000014054A4C0(Object_14054A4C0_4* pArg1, void* pArg2, unsigned int nArg3)
{
    Object_14054A4C0 tLocal1;
    sub_000000014054A7E0((Object_14054A7E0*)pArg1, &tLocal1);
    if (sub_000000014054AAC0(&tLocal1))
    {
        __stosb((unsigned char*)pArg2, 0, 16);
        sub_0000000140548580(pArg2);
        return pArg2;
    }
    Object_14054A4C0_2* pLocal2 = (Object_14054A4C0_2*)sub_000000014054BB20(&tLocal1);
    void* pLocal3 = sub_000000014054BC70(&tLocal1);
    while (pLocal2 != pLocal3)
    {
        Object_14054A4C0_1* pLocal4 = (Object_14054A4C0_1*)((void**)pLocal2 + (((long long)((char*)pLocal3 - (char*)pLocal2) >> 3) / 2));
        if (pLocal4->n00 < nArg3)
        {
            pLocal2 = (Object_14054A4C0_2*)pLocal4;
            pLocal2 = (Object_14054A4C0_2*)(&pLocal2->n08);
        }
        else
        {
            if (pLocal4->n00 == nArg3)
            {
                pLocal2 = (Object_14054A4C0_2*)pLocal4;
                break;
            }
            else
            {
                pLocal3 = pLocal4;
            }
        }
    }
    if (pLocal2 != sub_000000014054BC70(&tLocal1) && pLocal2->n00 == nArg3)
    {
        Object_14054A4C0_3* pLocal5 = (Object_14054A4C0_3*)(&pLocal2->n08);
        unsigned int nLocal6 = pLocal2->n04;
        unsigned int nLocal7 = pLocal5 != sub_000000014054BC70(&tLocal1) ? pLocal5->n04 - pLocal2->n04 : sub_000000014054B000(&pArg1->n00) - pLocal2->n04;
        sub_0000000140548540(pArg2, (char*)sub_0000000140549D50(pArg1) + nLocal6, &((Object_14054A4C0_5*)(unsigned long long)nLocal7)->n00);
        return pArg2;
    }
    __stosb((unsigned char*)pArg2, 0, 16);
    sub_0000000140548580(pArg2);
    return pArg2;
}
