// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141877A20;
struct Object_141877A20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x6F];
    float f70;                              // 0x70
    char _unk0x74[0x18];
    int n8C;                                // 0x8C
};

bool sub_00000001418AFE90(void*, int, void*, float);   // 0x00000001418AFE90
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141877A20
unsigned char sub_0000000141877A20(Object_141877A20* pArg1, void* pArg2)
{
    if (pArg1->n8C == -1)
        return 0;
    return sub_00000001418AFE90(pArg2, pArg1->n8C, &pArg1->n00, pArg1->f70);
}
