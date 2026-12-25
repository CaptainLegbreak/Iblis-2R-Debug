// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B48DD0;
struct Object_140B48DD0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_00000001409C3C80(void*);   // 0x00000001409C3C80

// 0x0000000140B48DD0
void* sub_0000000140B48DD0(Object_140B48DD0* pArg1)
{
    sub_00000001409C3C80(&pArg1->n30);
    return pArg1;
}
