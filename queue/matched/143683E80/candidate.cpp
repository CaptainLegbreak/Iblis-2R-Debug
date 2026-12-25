// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143683E80;
struct Object_143683E80
{
    unsigned char n00;                      // 0x00
};

void sub_00000001436A8FC0(void*);   // 0x00000001436A8FC0

// 0x0000000143683E80
void sub_0000000143683E80(Object_143683E80* pArg1)
{
    if (pArg1)
        sub_00000001436A8FC0(&pArg1->n00);
}
