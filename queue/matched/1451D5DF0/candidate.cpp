// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1451D5DF0;
struct Object_1451D5DF0
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x18];
    unsigned char nD9;                      // 0xD9
};

void* sub_0000000140396380(void*);   // 0x0000000140396380
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_00000001404856B0(void*, void*);   // 0x00000001404856B0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_0000000140486450(void*, void*, void*);   // 0x0000000140486450

// 0x00000001451D5DF0
int sub_00000001451D5DF0(Object_1451D5DF0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->nD9)
    {
        void* pLocal1 = sub_000000014039A0F0(&pArg1->nC0);
        long long nLocal2 = *(long long*)sub_00000001404856B0(&pArg3, &pLocal1);
        memcpy(pArg2, sub_0000000140486430(&pArg1->nC0), nLocal2);
        void* pLocal3 = &pArg1->nC0;
        long long nLocal4 = (long long)sub_0000000140396380(&pArg1->nC0) + nLocal2;
        void* pLocal5 = sub_0000000140396380(&pArg1->nC0);
        sub_0000000140486450(pLocal3, pLocal5, (void*)nLocal4);
        return (int)nLocal2;
    }
    return -1;
}
