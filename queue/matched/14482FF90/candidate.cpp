// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14482FF90;
struct Object_14482FF90
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void sub_00000001403C2640(void*);   // 0x00000001403C2640

// 0x000000014482FF90
void* sub_000000014482FF90(Object_14482FF90* pArg1)
{
    sub_00000001403C2640(pArg1);
    return &pArg1->n38;
}
