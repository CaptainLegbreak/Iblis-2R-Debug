// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356600;
struct Object_140356600
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

int sub_0000000140357DA0(void*);   // 0x0000000140357DA0

// 0x0000000140356600
int sub_0000000140356600(Object_140356600* pArg1)
{
    if (pArg1->n01 != 0)
        return sub_0000000140357DA0(&pArg1->n00);
}
