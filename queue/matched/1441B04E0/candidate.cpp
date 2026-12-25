// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B04E0;
struct Object_1441B04E0_1;
struct Object_1441B04E0_1
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_1441B04E0
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};

// 0x00000001441B04E0
int sub_00000001441B04E0(Object_1441B04E0* pArg1, Object_1441B04E0_1* pArg2)
{
    unsigned int nLocal1;
    if (pArg1->n08 > pArg2->n08)
    {
        nLocal1 = pArg1->n08 - 1;
        for (; nLocal1 >= pArg2->n08; --nLocal1)
        {
            if (pArg1->p00[(unsigned long long)nLocal1])
                return 1;
        }
    }
    else if (pArg2->n08 > pArg1->n08)
    {
        nLocal1 = pArg2->n08 - 1;
        for (; nLocal1 >= pArg1->n08; --nLocal1)
        {
            if (pArg2->p00[(unsigned long long)nLocal1])
                return -1;
        }
    }
    else
        nLocal1 = pArg1->n08 - 1;
    while (true)
    {
        if (pArg1->p00[(unsigned long long)nLocal1] > pArg2->p00[(unsigned long long)nLocal1])
            return 1;
        if (pArg1->p00[(unsigned long long)nLocal1] < pArg2->p00[(unsigned long long)nLocal1])
            return -1;
        if (nLocal1 == 0)
            return 0;
        --nLocal1;
    }
}
