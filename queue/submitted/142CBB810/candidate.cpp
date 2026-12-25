// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CBB810;
struct Object_142CBB810
{
    char _unk0x00[0x50];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140426280(void*, void*, void*);   // 0x0000000140426280
float sub_0000000140426DF0(void*);   // 0x0000000140426DF0
void* sub_0000000142BC3090(void*, void*);   // 0x0000000142BC3090

// 0x0000000142CBB810
void* sub_0000000142CBB810(void* pArg1, void* pArg2, void** pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = *pArg3;
    Object_142CBB810 tLocal4;
    sub_0000000142BC3090(pArg2, sub_0000000140426280(&tLocal4, pLocal3, pLocal2));
    sub_0000000140426DF0(&tLocal4);
    return pArg2;
}
