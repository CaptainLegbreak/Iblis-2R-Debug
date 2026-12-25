// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14531D4D0;
struct Object_14531D4D0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void sub_000000014517CCD0(void*, void*, void*);   // 0x000000014517CCD0

// 0x000000014531D4D0
int sub_000000014531D4D0(Object_14531D4D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n58;
    sub_000000014517CCD0(pLocal1, pArg2, pArg3);
    return 0;
}
