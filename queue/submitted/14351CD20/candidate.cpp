// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14351CD20;
struct Object_14351CD20_1;
struct Object_14351CD20_2;
struct Object_14351CD20
{
    char _unk0x00[0x50];
    unsigned int n50;                   // 0x50
};
struct Object_14351CD20_1
{
    Object_14351CD20* p00;              // 0x00
};
struct Object_14351CD20_2
{
    long long _unk0x00[512];
};

int sub_0000000143511090(void*, void*, ...);   // 0x0000000143511090
void* sub_000000014351C4A0(void*, void*);   // 0x000000014351C4A0
bool sub_000000014351C630(void*, ...);   // 0x000000014351C630
extern "C" int isprint(int);

// 0x000000014351CD20
int sub_000000014351CD20(Object_14351CD20_1* pArg1)
{
    Object_14351CD20_2 tLocal1;
    sub_0000000143511090(&tLocal1, isprint(pArg1->p00->n50 >> 24 & 255) && isprint(pArg1->p00->n50 >> 16 & 255) && isprint(pArg1->p00->n50 >> 8 & 255) && isprint(pArg1->p00->n50 & 255) ? (void*)"\"%s\", %s = %d (0x%08X, '%c%c%c%c')" : (void*)"\"%s\", %s = %d (0x%08X)", (void*)"m_requiredAlignment <= 65535", (void*)"m_requiredAlignment", pArg1->p00->n50, pArg1->p00->n50, pArg1->p00->n50 >> 24 & 255, pArg1->p00->n50 >> 16 & 255, pArg1->p00->n50 >> 8 & 255, pArg1->p00->n50 & 255);
    void* pLocal2;
    if (sub_000000014351C630(sub_000000014351C4A0(&pLocal2, &tLocal1)))
    {
        __debugbreak();
        return 0;
    }
}
