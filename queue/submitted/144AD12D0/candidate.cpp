// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AD12D0;
struct Object_144AD12D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_000000014052F4F0(void*, void*);   // 0x000000014052F4F0
// iblis: differs its result is used here
void* sub_0000000144A34C10(void*, void*);   // 0x0000000144A34C10

// 0x0000000144AD12D0
void* sub_0000000144AD12D0(Object_144AD12D0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014052F4F0(pArg1, pArg3);
    void* pLocal1 = &pArg1->n08;
    sub_0000000144A34C10(pLocal1, pArg2);
    return pArg1;
}
