// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144AEEC10;
struct Object_144AEEC10
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140396380(void*);   // 0x0000000140396380
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_00000001404856B0(void*, void*);   // 0x00000001404856B0
void* sub_0000000140486450(void*, void*, void*);   // 0x0000000140486450
bool sub_0000000140509210(void*);   // 0x0000000140509210
void* sub_0000000144AF5490(void*);   // 0x0000000144AF5490

// 0x0000000144AEEC10
int sub_0000000144AEEC10(Object_144AEEC10* pArg1, void* pArg2, void* pArg3, long long* pArg4)
{
    if (sub_0000000140509210(&pArg1->n10))
        return 1022;
    void* pLocal1 = sub_000000014039A0F0(&pArg1->n10);
    *pArg4 = *(long long*)sub_00000001404856B0(&pLocal1, &pArg3);
    long long nLocal2 = *pArg4;
    void* pLocal3 = sub_0000000144AF5490(&pArg1->n10);
    memcpy(pArg2, pLocal3, nLocal2);
    void* pLocal4 = &pArg1->n10;
    long long nLocal5 = (long long)sub_0000000140396380(&pArg1->n10) + *pArg4;
    void* pLocal6 = sub_0000000140396380(&pArg1->n10);
    sub_0000000140486450(pLocal4, pLocal6, (void*)nLocal5);
    return 0;
}
