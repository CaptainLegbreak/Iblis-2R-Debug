// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360A220;
struct Object_14360A220
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

void* sub_00000001435FC5A0(void*, void*);   // 0x00000001435FC5A0
int sub_000000014360B650(void*, void*, int);   // 0x000000014360B650

// 0x000000014360A220
bool sub_000000014360A220(Object_14360A220* pArg1, void** pArg2)
{
    unsigned char nLocal1;
    int nLocal2 = (int)((long long)sub_00000001435FC5A0(&nLocal1, *pArg2) & (unsigned long long)(unsigned int)(pArg1->n20 - 1));
    int nLocal3 = sub_000000014360B650(pArg1, pArg2, nLocal2);
    return nLocal3 != -1;
}
