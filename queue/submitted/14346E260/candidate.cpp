// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14346E260;
struct Object_14346E260
{
    char _unk0x00[0x20];
    unsigned char* p20;                     // 0x20
    char _unk0x28[0x40];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x3F];
    int nA8;                                // 0xA8
};

void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void* sub_000000014533DA80(void*, void*);   // 0x000000014533DA80

// 0x000000014346E260
void sub_000000014346E260(Object_14346E260* pArg1, void* pArg2, int nArg3, int* pArg4)
{
    int nLocal1 = pArg1->nA8;
    if (!pArg1->p20)
    {
        pArg1->p20 = &pArg1->n68;
        *pArg1->p20 = 0;
        pArg1->nA8 = 0;
    }
    pArg1->nA8 += nArg3;
    if (pArg1->nA8 + 1 >= 64)
    {
        if (pArg1->p20 == &pArg1->n68)
        {
            pArg1->p20 = (unsigned char*)sub_000000014533DA20((void*)(long long)(pArg1->nA8 + 1));
            if (!pArg1->p20)
            {
                *pArg4 = 7;
                return;
            }
            strcpy((char*)pArg1->p20, (const char*)(&pArg1->n68));
        }
        else
        {
            unsigned char* pLocal2 = (unsigned char*)sub_000000014533DA80(pArg1->p20, (void*)(long long)(pArg1->nA8 + 1));
            if (!pLocal2)
            {
                *pArg4 = 7;
                return;
            }
            pArg1->p20 = pLocal2;
        }
    }
    strcpy((char*)((long long)nLocal1 + (long long)pArg1->p20), (const char*)pArg2);
}
