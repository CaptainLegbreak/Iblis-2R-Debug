// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140D0B630;
struct Object_140D0B630
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                      // 0x30
};

int sub_0000000140D0E8D0(void*);   // 0x0000000140D0E8D0

// 0x0000000140D0B630
int sub_0000000140D0B630(Object_140D0B630* pArg1)
{
    if (pArg1->n30 != 0)
        return sub_0000000140D0E8D0(&pArg1->n00);
}
