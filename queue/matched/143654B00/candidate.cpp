// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143654B00;
struct Object_143654B00
{
    char _unk0x00[0x38];
    unsigned int n38;                       // 0x38
    unsigned int n3C;                       // 0x3C
    unsigned int n40;                       // 0x40
    char _unk0x44[0xC];
    double d50;                             // 0x50
    double d58;                             // 0x58
    double d60;                             // 0x60
};

// 0x0000000143654B00
double sub_0000000143654B00(Object_143654B00* pArg1)
{
    if (pArg1->n38 == 0)
        return 0.0f;
    double dLocal1 = (double)pArg1->n38;
    double dLocal2 = pArg1->d60 * (dLocal1 / (double)pArg1->n3C);
    double dLocal3 = pArg1->d58 * (dLocal1 / (double)pArg1->n40);
    double dLocal4 = pArg1->d50 * (dLocal1 / 1073741824.0);
    return dLocal2 + dLocal3 + dLocal4;
}
