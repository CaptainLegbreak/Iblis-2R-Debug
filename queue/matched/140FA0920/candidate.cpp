// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FA0920;
struct Object_140FA0920
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000140FA1EF0(void*, void*);   // 0x0000000140FA1EF0

// 0x0000000140FA0920
void sub_0000000140FA0920(Object_140FA0920* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000140FA1EF0(pLocal1, (void*)2);
}
