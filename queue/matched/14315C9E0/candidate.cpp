// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14315C9E0;
struct Object_14315C9E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

// 0x000000014315C9E0
void* sub_000000014315C9E0(Object_14315C9E0* pArg1, unsigned char nArg2)
{
    if (nArg2 != 0)
        return &pArg1->n18;
    else
        return &pArg1->n08;
}
