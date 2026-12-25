// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140485680;
struct Object_140485680
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};

void* sub_0000000140485570(void*);   // 0x0000000140485570

// 0x0000000140485680
void* sub_0000000140485680(Object_140485680* pArg1)
{
    return sub_0000000140485570(&pArg1->n0C);
}
