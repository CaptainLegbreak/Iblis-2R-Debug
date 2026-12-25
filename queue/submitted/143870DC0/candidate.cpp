// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143870DC0;
struct Object_143870DC0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};

unsigned short sub_0000000143838DF0(void*);   // 0x0000000143838DF0

// 0x0000000143870DC0
void sub_0000000143870DC0(Object_143870DC0* pArg1, short* pArg2, unsigned short** pArg3)
{
    int nLocal1 = 1;
    unsigned short nLocal2 = 0;
    while (nLocal1 < 64)
    {
        int nLocal3 = 1;
        if (sub_0000000143838DF0(&pArg2[nLocal1]) != nLocal2)
        {
            **pArg3 = sub_0000000143838DF0(&pArg2[nLocal1]);
            ++*pArg3;
            ++pArg1->n20;
            nLocal1 += nLocal3;
            continue;
        }
        while (nLocal1 + nLocal3 < 64 && sub_0000000143838DF0(&pArg2[nLocal1 + nLocal3]) == nLocal2)
        {
            ++nLocal3;
        }
        if (nLocal3 == 1)
        {
            nLocal3 = 1;
            **pArg3 = sub_0000000143838DF0(&pArg2[nLocal1]);
            ++*pArg3;
            ++pArg1->n20;
        }
        else if (nLocal3 + nLocal1 == 64)
        {
            **pArg3 = 0xFF00;
            ++*pArg3;
            ++pArg1->n20;
        }
        else
        {
            **pArg3 = (unsigned short)(nLocal3 | 0xFF00);
            ++*pArg3;
            ++pArg1->n20;
        }
        nLocal1 += nLocal3;
    }
}
