// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140561180;
struct Object_140561180
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void sub_000000014055AA90(void*);   // 0x000000014055AA90

// 0x0000000140561180
void sub_0000000140561180(Object_140561180* pArg1)
{
    void* pLocal1 = &pArg1->n10;
    if (0 != 0)
        sub_000000014055AA90(&pLocal1);
}
