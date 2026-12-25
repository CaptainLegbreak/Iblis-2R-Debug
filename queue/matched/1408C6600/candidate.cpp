// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408C6600;
struct Object_1408C6600
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                     // 0x5F8
};

void* sub_0000000140387B90(void*, void*);   // 0x0000000140387B90

// 0x00000001408C6600
void* sub_00000001408C6600(Object_1408C6600* pArg1, void* pArg2)
{
    return sub_0000000140387B90(&pArg1->n5F8, pArg2);
}
