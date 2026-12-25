// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142970E80;
struct Object_142970E80_1;
struct Object_142970E80_1
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
    char _unk0x10[0x8];
};
struct Object_142970E80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
};

void sub_0000000142970540(void*, void*, int);   // 0x0000000142970540
int sub_0000000142970B80(void*, float, float);   // 0x0000000142970B80

// 0x0000000142970E80
void sub_0000000142970E80(void* pArg1, Object_142970E80* pArg2, float fArg3, float fArg4)
{
    int nLocal1 = 0;
    if (pArg2->n10)
    {
        Object_142970E80_1 tLocal2;
        sub_0000000142970540(&tLocal2, pArg1, 0);
        fArg4 = tLocal2.f0C;
    }
    if (pArg2->n04 == pArg2->n08)
        pArg2->n04 = pArg2->n00;
    nLocal1 = sub_0000000142970B80(pArg1, fArg3, fArg4);
    pArg2->n08 = nLocal1;
    pArg2->n00 = nLocal1;
}
