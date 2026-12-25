// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD90D0;
struct Object_142AD90D0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20

// 0x0000000142AD90D0
void* sub_0000000142AD90D0(void* pArg1, void* pArg2, Object_142AD90D0* pArg3)
{
    return sub_000000014033DA40(pArg2, (void*)"%s,", sub_000000014033DC20(&pArg3->n28));
}
