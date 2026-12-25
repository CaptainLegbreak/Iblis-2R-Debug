// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B0490;
struct Object_1441B0490
{
    unsigned short* p00;                    // 0x00
    unsigned int n08;                       // 0x08
};

// 0x00000001441B0490
unsigned char sub_00000001441B0490(Object_1441B0490* pArg1)
{
    for (unsigned int nLocal1 = 0; nLocal1 < pArg1->n08; ++nLocal1)
    {
        if (pArg1->p00[(unsigned long long)nLocal1])
            return 0;
    }
    return 1;
}
