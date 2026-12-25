// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143858780;
struct Object_143858780
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

void sub_00000001431EFF90(void*, float);   // 0x00000001431EFF90

// 0x0000000143858780
void sub_0000000143858780(Object_143858780* pArg1, void* pArg2, int nArg3)
{
    sub_00000001431EFF90(pArg2, pArg1->f08);
    sub_00000001431EFF90(pArg2, pArg1->f0C);
}
