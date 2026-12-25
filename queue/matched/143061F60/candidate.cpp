// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143061F60;
struct Object_143061F60
{
    char _unk0x00[0x11F];
    unsigned char n11F;                     // 0x11F
};

// 0x0000000143061F60
void* sub_0000000143061F60(Object_143061F60* pArg1, unsigned char* pArg2)
{
    pArg1->n11F = *pArg2;
    return pArg1;
}
