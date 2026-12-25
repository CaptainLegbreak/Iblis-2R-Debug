// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141787830;
struct Object_141787830
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                     // 0x1B0
};

void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580

// 0x0000000141787830
void* sub_0000000141787830(Object_141787830* pArg1, void* pArg2)
{
    return sub_00000001404B6580(&pArg1->n1B0, pArg2);
}
