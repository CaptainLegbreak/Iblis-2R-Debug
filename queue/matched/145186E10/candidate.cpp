// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145186E10;
struct Object_145186E10_1;
struct Object_145186E10_1
{
    void* _unk0x00[4];
};
struct Object_145186E10
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    int nF0;                                // 0xF0
};

void* sub_000000014518D8F0(void*, void*, void*, void*);   // 0x000000014518D8F0
void* sub_000000014518F1B0(void*, void*, void*, void*);   // 0x000000014518F1B0
void sub_00000001451935B0(void*);   // 0x00000001451935B0

// 0x0000000145186E10
int sub_0000000145186E10(Object_145186E10* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = pArg1->nF0;
    ++pArg1->nF0;
    int nLocal2 = nLocal1;
    void* pLocal3 = &pArg1->nD0;
    unsigned char nLocal4 = 1;
    Object_145186E10_1 tLocal5;
    void* pLocal6;
    sub_000000014518D8F0(pLocal3, &tLocal5, &nLocal2, sub_000000014518F1B0(&pLocal6, pArg2, pArg3, &nLocal4));
    sub_00000001451935B0(&pLocal6);
    return nLocal2;
}
