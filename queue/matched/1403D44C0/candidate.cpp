// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D44C0;
struct Object_1403D44C0
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};

// 0x00000001403D44C0
void* sub_00000001403D44C0(Object_1403D44C0* pArg1, double dArg2)
{
    double dLocal1 = dArg2;
    int nLocal2 = (int)((unsigned long long)(*(long long*)&dLocal1 & 0x7FF0000000000000) >> 52);
    long long nLocal3 = *(long long*)&dLocal1 & 0xFFFFFFFFFFFFF;
    if (nLocal2 != 0)
    {
        pArg1->n00 = nLocal3 + 0x10000000000000;
        pArg1->n08 = nLocal2 - 0x433;
    }
    else
    {
        pArg1->n00 = nLocal3;
        pArg1->n08 = -1074;
    }
    return pArg1;
}
