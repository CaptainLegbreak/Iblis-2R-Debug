// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035CE10;
struct Object_14035CE10
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000140365030(void*, void*);   // 0x0000000140365030

// 0x000000014035CE10
void sub_000000014035CE10(Object_14035CE10* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000140365030(pLocal1, (void*)8);
}
