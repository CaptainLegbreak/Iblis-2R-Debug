// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CAFA00;
struct Object_142CAFA00
{
    char _unk0x00[0x330];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403396F0(void*, void*, void*);   // 0x00000001403396F0
float sub_000000014033A5B0(void*);   // 0x000000014033A5B0
void* sub_0000000142BC3230(void*, void*);   // 0x0000000142BC3230

// 0x0000000142CAFA00
void* sub_0000000142CAFA00(void* pArg1, void* pArg2, void** pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = *pArg3;
    Object_142CAFA00 tLocal4;
    sub_0000000142BC3230(pArg2, sub_00000001403396F0(&tLocal4, pLocal3, pLocal2));
    sub_000000014033A5B0(&tLocal4);
    return pArg2;
}
