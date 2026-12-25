// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B0620;
struct Object_1441B0620
{
    unsigned short* p00;                    // 0x00
    int n08;                                // 0x08
};

// 0x00000001441B0620
int sub_00000001441B0620(Object_1441B0620* pArg1, unsigned short nArg2)
{
    for (unsigned int nLocal1 = pArg1->n08 - 1; nLocal1 >= 1; --nLocal1)
    {
        if (pArg1->p00[(unsigned long long)nLocal1])
            return 1;
    }
    return pArg1->p00[0] > nArg2 ? 1 : pArg1->p00[0] < nArg2 ? -1 : 0;
}
