// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC2830;
struct Object_142FC2830
{
    char _unk0x00[0x268];
    unsigned char n268;                     // 0x268
};

void sub_0000000142FC5DC0(void*, void*);   // 0x0000000142FC5DC0

// 0x0000000142FC2830
void sub_0000000142FC2830(Object_142FC2830* pArg1, void* pArg2)
{
    sub_0000000142FC5DC0(pArg2, &pArg1->n268);
}
