// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D41A30;
struct Object_142D41A30
{
    char _unk0x00[0xA0];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
float DestroyRepeated(void*);   // 0x000000014033A5D0
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
void* sub_0000000140F80070(void*, void*, void*);   // 0x0000000140F80070

// 0x0000000142D41A30
void* sub_0000000142D41A30(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_000000014035E1B0(pArg3);
    Object_142D41A30 tLocal4;
    sub_0000000140335390(pArg2, sub_0000000140F80070(&tLocal4, pLocal3, pLocal2));
    DestroyRepeated(&tLocal4);
    return pArg2;
}
