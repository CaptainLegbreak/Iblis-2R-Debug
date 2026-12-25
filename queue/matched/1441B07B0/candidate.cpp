// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B07B0;
struct Object_1441B07B0
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};

// 0x00000001441B07B0
void sub_00000001441B07B0(Object_1441B07B0* pArg1, unsigned short nArg2)
{
    pArg1->p00[0] = nArg2;
    for (unsigned int nLocal1 = 1; nLocal1 < pArg1->n08; ++nLocal1)
    {
        pArg1->p00[(unsigned long long)nLocal1] = 0;
    }
}
