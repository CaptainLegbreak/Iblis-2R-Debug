// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141433B20;
struct Object_141433B20
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000140355CC0(void*);   // 0x0000000140355CC0

// 0x0000000141433B20
void* sub_0000000141433B20(Object_141433B20* pArg1)
{
    sub_0000000140355CC0(&pArg1->n48);
    return pArg1;
}
