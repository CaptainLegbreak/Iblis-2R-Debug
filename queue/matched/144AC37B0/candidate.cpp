// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC37B0;
struct Object_144AC37B0
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};

void* sub_0000000144AD28B0(void*, void*);   // 0x0000000144AD28B0

// 0x0000000144AC37B0
void* sub_0000000144AC37B0(Object_144AC37B0* pArg1, void* pArg2)
{
    return sub_0000000144AD28B0(&pArg1->n150, pArg2);
}
