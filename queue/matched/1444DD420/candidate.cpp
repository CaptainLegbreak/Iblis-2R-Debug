// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DD420;
struct Object_1444DD420
{
    char _unk0x00[0x38];
    double d38;                             // 0x38
    char _unk0x40[0x30];
    double d70;                             // 0x70
    double d78;                             // 0x78
    double d80;                             // 0x80
    double d88;                             // 0x88
    char _unk0x90[0x10];
    double dA0;                             // 0xA0
};

double sub_0000000143AB2F50(double);   // 0x0000000143AB2F50

// 0x00000001444DD420
void sub_00000001444DD420(Object_1444DD420* pArg1, double* pArg2, double* pArg3, double* pArg4, double* pArg5)
{
    double dLocal1 = pArg1->d38;
    *pArg2 = pArg1->dA0 * dLocal1;
    *pArg3 += *pArg2;
    *pArg4 += sub_0000000143AB2F50(*pArg2);
    if (dLocal1 > 0.05)
    {
        double dLocal2 = sub_0000000143AB2F50(pArg1->d78) / (0.0 > sub_0000000143AB2F50(pArg1->d70) ? sub_0000000143AB2F50(pArg1->d70) - 1e-06 : sub_0000000143AB2F50(pArg1->d70) + 1e-06);
        double dLocal3 = sub_0000000143AB2F50(pArg1->d88) / (0.0 > sub_0000000143AB2F50(pArg1->d80) ? sub_0000000143AB2F50(pArg1->d80) - 1e-06 : sub_0000000143AB2F50(pArg1->d80) + 1e-06);
        *pArg5 += dLocal1 * (pArg1->d78 > dLocal2 ? dLocal2 : pArg1->d78);
        *pArg5 += dLocal1 * (pArg1->d88 > dLocal3 ? dLocal3 : pArg1->d88);
    }
}
