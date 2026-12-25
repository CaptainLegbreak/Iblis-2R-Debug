// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CAB660;
struct Object_142CAB660
{
    char _unk0x00[0x60];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_0000000140572060(void*);   // 0x0000000140572060
void* sub_00000001408FC0C0(void*, void*, void*);   // 0x00000001408FC0C0
void* sub_0000000142BC33D0(void*, void*);   // 0x0000000142BC33D0

// 0x0000000142CAB660
void* sub_0000000142CAB660(void* pArg1, void* pArg2, void** pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = *pArg3;
    Object_142CAB660 tLocal4;
    sub_0000000142BC33D0(pArg2, sub_00000001408FC0C0(&tLocal4, pLocal3, pLocal2));
    sub_0000000140572060(&tLocal4);
    return pArg2;
}
