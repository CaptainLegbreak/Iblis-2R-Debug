// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14448EA10;
struct Object_14448EA10
{
    char _unk0x00[0x28];
    double d28;                             // 0x28
    char _unk0x30[0x10];
    double d40;                             // 0x40
    double d48;                             // 0x48
    double d50;                             // 0x50
    double d58;                             // 0x58
    char _unk0x60[0x10];
    double d70;                             // 0x70
};

double sub_0000000143AB2F50(double);   // 0x0000000143AB2F50

// 0x000000014448EA10
void sub_000000014448EA10(void* pArg1, Object_14448EA10* pArg2, double* pArg3, double* pArg4, double* pArg5, double* pArg6)
{
    double dLocal1 = pArg2->d28;
    *pArg3 = pArg2->d70 * dLocal1;
    *pArg4 += pArg2->d70 * dLocal1;
    *pArg5 += sub_0000000143AB2F50(pArg2->d70 * dLocal1);
    if (dLocal1 > 0.05)
    {
        double dLocal2 = sub_0000000143AB2F50(pArg2->d48) / (0.0 > sub_0000000143AB2F50(pArg2->d40) ? sub_0000000143AB2F50(pArg2->d40) - 1e-06 : sub_0000000143AB2F50(pArg2->d40) + 1e-06);
        double dLocal3 = sub_0000000143AB2F50(pArg2->d58) / (0.0 > sub_0000000143AB2F50(pArg2->d50) ? sub_0000000143AB2F50(pArg2->d50) - 1e-06 : sub_0000000143AB2F50(pArg2->d50) + 1e-06);
        *pArg6 += pArg2->d48 > dLocal2 ? dLocal2 * dLocal1 : pArg2->d48 * dLocal1;
        *pArg6 += pArg2->d58 > dLocal3 ? dLocal3 * dLocal1 : pArg2->d58 * dLocal1;
    }
}
