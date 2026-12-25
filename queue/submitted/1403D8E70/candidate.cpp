// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D8E70;
struct Object_1403D8E70
{
    unsigned long long an00[1];             // 0x00
    unsigned long long an08[1];             // 0x08
    char _unk0x10[0xCF0];
    long long nD00;                         // 0xD00
};

void sub_00000001403DE990(void*, void*);   // 0x00000001403DE990

// 0x00000001403D8E70
void* sub_00000001403D8E70(Object_1403D8E70* pArg1, long long nArg2)
{
    unsigned long long nLocal1 = pArg1->an00[0];
    pArg1->an00[0] += nArg2;
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < pArg1->nD00 - 1; ++nLocal2)
    {
        if (pArg1->an00[nLocal2] >= nLocal1)
            return pArg1;
        nLocal1 = pArg1->an08[nLocal2];
        ++pArg1->an08[nLocal2];
    }
    if (pArg1->an00[pArg1->nD00 - 1] < nLocal1)
        sub_00000001403DE990(pArg1, (void*)1);
    return pArg1;
}
