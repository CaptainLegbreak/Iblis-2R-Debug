// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438625C0;
struct Object_1438625C0
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    float f20;                              // 0x20
    float f24;                              // 0x24
};

void sub_00000001431EFF90(void*, float);   // 0x00000001431EFF90

// 0x00000001438625C0
void sub_00000001438625C0(Object_1438625C0* pArg1, void* pArg2, int nArg3)
{
    sub_00000001431EFF90(pArg2, pArg1->f08);
    sub_00000001431EFF90(pArg2, pArg1->f0C);
    sub_00000001431EFF90(pArg2, pArg1->f10);
    sub_00000001431EFF90(pArg2, pArg1->f14);
    sub_00000001431EFF90(pArg2, pArg1->f18);
    sub_00000001431EFF90(pArg2, pArg1->f1C);
    sub_00000001431EFF90(pArg2, pArg1->f20);
    sub_00000001431EFF90(pArg2, pArg1->f24);
}
