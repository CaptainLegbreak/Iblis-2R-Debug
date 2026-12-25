// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410352D0;
struct Object_1410352D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
};

void sub_0000000140AFD6D0(void*);   // 0x0000000140AFD6D0
float sub_00000001410351E0(void*);   // 0x00000001410351E0

// 0x00000001410352D0
float sub_00000001410352D0(Object_1410352D0* pArg1)
{
    sub_0000000140AFD6D0(&pArg1->n58);
    return sub_00000001410351E0(&pArg1->n00);
}
