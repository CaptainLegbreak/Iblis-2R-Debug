// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F7CA0;
struct Object_1431F7CA0
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
};

void sub_00000001431EFF90(void*, float);   // 0x00000001431EFF90

// 0x00000001431F7CA0
void sub_00000001431F7CA0(Object_1431F7CA0* pArg1, void* pArg2, int nArg3)
{
    sub_00000001431EFF90(pArg2, pArg1->f08);
}
