// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct compile_data;
struct compile_data
{
    char _unk0x00[0x10];
    unsigned char* p10;                     // 0x10
};

// 0x0000000144F623E0
void set_nottype_bits(unsigned char* pArg1, int nArg2, unsigned int nArg3, compile_data* pArg4)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        pArg1[(unsigned long long)nLocal1] |= ~pArg4->p10[(unsigned long long)(nLocal1 + nArg2)];
    }
    if (nArg3 != 32)
    {
        nLocal1 = 24;
        for (; nLocal1 < 32; ++nLocal1)
        {
            pArg1[(unsigned long long)nLocal1] = 255;
        }
    }
}
