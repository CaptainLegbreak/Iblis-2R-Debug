// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B1480;
struct Object_1441B1480
{
    short* p00;                             // 0x00
    unsigned int n08;                       // 0x08
};

// 0x00000001441B1480
void sub_00000001441B1480(Object_1441B1480* pArg1, short* pArg2)
{
    short* pLocal1 = pArg2;
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n08; ++nLocal2)
    {
        short nLocal3 = *pLocal1;
        ++pLocal1;
        pArg1->p00[(unsigned long long)nLocal2] = nLocal3;
    }
}
