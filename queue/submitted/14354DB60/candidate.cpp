// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354DB60;
struct Object_14354DB60
{
    int* p00;                               // 0x00
    char _unk0x08[0x18];
    unsigned int n20;                       // 0x20
    unsigned int n24;                       // 0x24
};

// 0x000000014354DB60
void sub_000000014354DB60(Object_14354DB60* pArg1)
{
    if (pArg1->p00)
    {
        for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n20; ++nLocal1)
        {
            pArg1->p00[(unsigned long long)nLocal1] = -1;
        }
    }
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n24; ++nLocal2)
    {
    }
    pArg1->n24 = 0;
}
