// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140506450;
struct Object_140506450
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5B];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
};

void sub_00000001404F9280(int, int, void*);   // 0x00000001404F9280

// 0x0000000140506450
void sub_0000000140506450(void* pArg1, Object_140506450* pArg2)
{
    sub_00000001404F9280(pArg2->n5C, pArg2->n60, &pArg2->n00);
}
