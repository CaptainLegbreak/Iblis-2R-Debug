// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C38F40;
struct Object_143C38F40
{
    char _unk0x00[0x3D];
    unsigned char n3D;                      // 0x3D
};

void sub_0000000143C38B00(void*);   // 0x0000000143C38B00

// 0x0000000143C38F40
void sub_0000000143C38F40(Object_143C38F40* pArg1, unsigned char nArg2)
{
    sub_0000000143C38B00(pArg1);
    pArg1->n3D = nArg2;
}
