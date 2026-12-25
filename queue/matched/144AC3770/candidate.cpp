// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC3770;
struct Object_144AC3770
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
};

void* sub_0000000144AD28B0(void*, void*);   // 0x0000000144AD28B0

// 0x0000000144AC3770
void* sub_0000000144AC3770(Object_144AC3770* pArg1, void* pArg2)
{
    return sub_0000000144AD28B0(&pArg1->n128, pArg2);
}
