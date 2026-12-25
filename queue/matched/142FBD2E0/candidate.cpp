// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FBD2E0;
struct Object_142FBD2E0
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
};

int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00

// 0x0000000142FBD2E0
void sub_0000000142FBD2E0(float** pArg1, int nArg2, Object_142FBD2E0* pArg3)
{
    if (pArg3->n14 & sub_0000000142CAAB00(1) && !(pArg3->n14 & ~sub_0000000142CAAB00(1)))
        **pArg1 += pArg3->f0C;
}
