// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdio>

struct Object_140900080;
struct Object_140900080
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x97];
    unsigned char nE8;                      // 0xE8
};

void* sub_0000000140902D90(void*);   // 0x0000000140902D90
void* sub_0000000140903240(void*);   // 0x0000000140903240
int sub_0000000140903B90(long long);   // 0x0000000140903B90
void* sub_0000000140904C90(void*, void*);   // 0x0000000140904C90
int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
void* sub_00000001437138D0(void*, void*);   // 0x00000001437138D0

// 0x0000000140900080
int sub_0000000140900080(Object_140900080* pArg1)
{
    FILE* pLocal1 = (FILE*)sub_00000001437138D0(&pArg1->nE8, (void*)"w");
    if (!pLocal1)
        return 0;
    void* pLocal2 = sub_0000000140903240(&pArg1->n08);
    void* pLocal4;
    for (void* pLocal3 = nullptr; (sub_0000000140903B90((long long)pLocal2) ? 0 : (pLocal4 = &pArg1->n08, (pLocal3 = sub_0000000140904C90(pLocal4, pLocal2), 1))) != 0; pLocal2 = pLocal3)
    {
        sub_0000000140905B70(pLocal1, (void*)"%s\n", sub_0000000140902D90(pLocal2));
    }
    void* pLocal5 = sub_0000000140903240(&pArg1->n50);
    void* pLocal7;
    for (void* pLocal6 = nullptr; (sub_0000000140903B90((long long)pLocal5) ? 0 : (pLocal7 = &pArg1->n50, (pLocal6 = sub_0000000140904C90(pLocal7, pLocal5), 1))) != 0; pLocal5 = pLocal6)
    {
        sub_0000000140905B70(pLocal1, (void*)"!%s\n", sub_0000000140902D90(pLocal5));
    }
    fclose(pLocal1);
    return 1;
}
