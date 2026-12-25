// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403835D0;
struct Object_1403835D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    int n60;                                // 0x60
};

void* sub_0000000143BE31F0(void*);   // 0x0000000143BE31F0

// 0x00000001403835D0
void* sub_00000001403835D0(Object_1403835D0* pArg1)
{
    sub_0000000143BE31F0(&pArg1->n00);
    pArg1->n60 = 0;
    return pArg1;
}
