// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C50950;
struct Object_140C50950
{
    char _unk0x00[0x33];
    unsigned char n33;                      // 0x33
};

void* sub_000000014057F580(void*);   // 0x000000014057F580

// 0x0000000140C50950
void* sub_0000000140C50950(Object_140C50950* pArg1)
{
    sub_000000014057F580(&pArg1->n33);
    return pArg1;
}
