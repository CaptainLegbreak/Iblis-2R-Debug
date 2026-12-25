// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143B995C0;
struct Object_143B995C0
{
    char _unk0x00[0x800];
};

// 0x0000000143B995C0
void sub_0000000143B995C0(long long nArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned long long nLocal1 = (long long)nArg2 * (long long)nArg4;
    long long nLocal2 = nArg1;
    for (int nLocal3 = 0; nLocal3 < nArg3 >> 1; ++nLocal3)
    {
        long long nLocal4 = nLocal2 + (long long)nLocal3 * nLocal1;
        long long nLocal5 = nLocal2 + (long long)(nArg3 - nLocal3 - 1) * nLocal1;
        unsigned long long nLocal6 = nLocal1;
        while (nLocal6 != 0)
        {
            unsigned long long nLocal7 = nLocal6 < 0x800 ? nLocal6 : 0x800;
            Object_143B995C0 tLocal8;
            memcpy(&tLocal8, (const void*)nLocal4, nLocal7);
            memcpy((void*)nLocal4, (const void*)nLocal5, nLocal7);
            memcpy((void*)nLocal5, (const void*)(&tLocal8), nLocal7);
            nLocal4 = nLocal4 + nLocal7;
            nLocal5 = nLocal5 + nLocal7;
            nLocal6 -= nLocal7;
        }
    }
}
