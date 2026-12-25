// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AD8D60;
struct Object_142AD8D60
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20

// 0x0000000142AD8D60
void* sub_0000000142AD8D60(void* pArg1, void* pArg2, Object_142AD8D60* pArg3)
{
    return sub_000000014033DA40(pArg2, (void*)"%s,", sub_000000014033DC20(&pArg3->n00));
}
