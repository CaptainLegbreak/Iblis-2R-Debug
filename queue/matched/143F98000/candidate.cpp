// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F98000;
struct Object_143F98000
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    float f04;                              // 0x04
};

// 0x0000000143F98000
void* sub_0000000143F98000(Object_143F98000* pArg1)
{
    pArg1->n00 = 0;
    pArg1->f04 = 1.0f;
    return pArg1;
}
