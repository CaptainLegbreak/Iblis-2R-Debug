// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143058F80;
struct Object_143058F80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    int n20;                                // 0x20
};

void* sub_00000001430587A0(void*);   // 0x00000001430587A0

// 0x0000000143058F80
void* sub_0000000143058F80(Object_143058F80* pArg1)
{
    sub_00000001430587A0(&pArg1->n00);
    pArg1->n20 = 0;
    return pArg1;
}
