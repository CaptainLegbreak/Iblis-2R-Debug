// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CB7540;
struct Object_142CB7540
{
    char _unk0x00[0xA0];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* sub_0000000140F80070(void*, void*, void*);   // 0x0000000140F80070
void* sub_0000000142BC36B0(void*, void*);   // 0x0000000142BC36B0

// 0x0000000142CB7540
void* sub_0000000142CB7540(void* pArg1, void* pArg2, void** pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = *pArg3;
    Object_142CB7540 tLocal4;
    sub_0000000142BC36B0(pArg2, sub_0000000140F80070(&tLocal4, pLocal3, pLocal2));
    DestroyRepeated(&tLocal4);
    return pArg2;
}
