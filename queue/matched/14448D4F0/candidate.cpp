// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14448D4F0;
struct Object_14448D4F0_1;
struct Object_14448D4F0_1
{
    char _unk0x00[0x1B350];
    int n1B350;                             // 0x1B350
};
struct Object_14448D4F0
{
    char _unk0x00[0x20];
    double d20;                             // 0x20
    double d28;                             // 0x28
    char _unk0x30[0x48];
    double d78;                             // 0x78
    char _unk0x80[0x8];
    double d88;                             // 0x88
};

double sub_000000014448D480(double);   // 0x000000014448D480

// 0x000000014448D4F0
void* sub_000000014448D4F0(Object_14448D4F0_1* pArg1, Object_14448D4F0* pArg2)
{
    double dLocal1 = pArg2->d20 / pArg2->d88;
    double dLocal2 = pArg2->d28 / pArg2->d88;
    double dLocal3 = 1.0 - dLocal1;
    double dLocal4 = sub_000000014448D480(dLocal1 - dLocal2);
    double dLocal5 = sub_000000014448D480(dLocal2);
    double dLocal6 = sub_000000014448D480(dLocal3);
    int nLocal7 = (int)(pArg2->d78 / pArg2->d88) << 3 << 9;
    long long nLocal8 = (long long)(((dLocal1 - dLocal2) * dLocal4 + dLocal2 * dLocal5 + dLocal3 * dLocal6) * (double)pArg1->n1B350) * 512;
    return (void*)((long long)nLocal7 + nLocal8);
}
