// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E782B0;
struct Object_142E782B0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int sub_00000001404D38A0(void*);   // 0x00000001404D38A0

// 0x0000000142E782B0
void sub_0000000142E782B0(Object_142E782B0* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_00000001404D38A0(&nArg3);
    int nLocal2 = pArg1->n08;
    pArg1->n08 = nLocal2 + nLocal1;
    pArg1->n0C += nArg3;
}
