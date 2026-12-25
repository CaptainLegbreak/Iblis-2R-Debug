// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BC1CF0;
struct Object_143BC1CF0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x10];
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x4];
    float f2C;                              // 0x2C
    float f30;                              // 0x30
    float f34;                              // 0x34
    float f38;                              // 0x38
    float f3C;                              // 0x3C
    float f40;                              // 0x40
    float f44;                              // 0x44
    float f48;                              // 0x48
};

// 0x0000000143BC1CF0
void sub_0000000143BC1CF0(Object_143BC1CF0* pArg1, float fArg2, float fArg3, float fArg4, float fArg5, float* pArg6)
{
    pArg1->f2C = fArg2;
    pArg1->f30 = fArg3;
    pArg1->f34 = fArg4;
    pArg1->f38 = fArg5;
    if (pArg6)
    {
        pArg1->f44 = pArg6[0];
        pArg1->f48 = pArg6[1];
        pArg1->f3C = pArg6[2];
        pArg1->f40 = pArg6[3];
        return;
    }
    pArg1->f44 = (float)pArg1->n20 / (float)pArg1->n08 / (fArg4 - fArg2);
    pArg1->f48 = (float)pArg1->n24 / (float)pArg1->n0C / (fArg5 - fArg3);
    pArg1->f3C = fArg2 * (float)pArg1->n20 / (fArg4 - fArg2);
    pArg1->f40 = fArg3 * (float)pArg1->n24 / (fArg5 - fArg3);
}
