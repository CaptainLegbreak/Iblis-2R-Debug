// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D8B390;
struct Object_140D8B390
{
    char _unk0x00[0x2E8];
    unsigned char n2E8;                     // 0x2E8
};

void* sub_0000000140D8B3C0(void*);   // 0x0000000140D8B3C0

// 0x0000000140D8B390
void* sub_0000000140D8B390(Object_140D8B390* pArg1)
{
    sub_0000000140D8B3C0(&pArg1->n2E8);
    return pArg1;
}
