// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142970540;
struct Object_142970540_2;
struct Object_142970DD0;
struct Object_142970DD0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x3];
    unsigned char n0F;                      // 0x0F
    unsigned char n10;                      // 0x10
};
struct Object_142970540_2
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
    char _unk0x10[0x8];
};

void sub_0000000142970540(Object_142970540_2*, Object_142970540*, int);   // 0x0000000142970540
int sub_0000000142970B80(void*, float, float);   // 0x0000000142970B80

// 0x0000000142970DD0
void sub_0000000142970DD0(Object_142970540* pArg1, Object_142970DD0* pArg2, float fArg3, float fArg4)
{
    if (pArg2->n10)
    {
        Object_142970540_2 tLocal1;
        sub_0000000142970540(&tLocal1, pArg1, 0);
        fArg4 = tLocal1.f0C;
    }
    pArg2->n00 = sub_0000000142970B80(pArg1, fArg3, fArg4);
    pArg2->n04 = pArg2->n00;
    pArg2->n08 = pArg2->n00;
    pArg2->n0F = 0;
}
