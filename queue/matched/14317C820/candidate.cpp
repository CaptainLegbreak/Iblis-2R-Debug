// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14317C820;
struct Object_14317C820
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void* sub_0000000141A6EA00(void*);   // 0x0000000141A6EA00

// 0x000000014317C820
void* sub_000000014317C820(Object_14317C820* pArg1)
{
    return pArg1->n00 & 0x80000000 ? pArg1->p08 : sub_0000000141A6EA00(&pArg1->p08);
}
