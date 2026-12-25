// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142D90210(void*);   // 0x0000000142D90210
// iblis: differs its result is used here
void* sub_0000000142D90290(void*);   // 0x0000000142D90290

// 0x0000000142D86660
void sub_0000000142D86660(void* pArg1, int nArg2, unsigned char nArg3)
{
    for (; nArg2 > 0; --nArg2)
    {
        sub_0000000142D90210(pArg1);
    }
    for (; nArg2 < 0; ++nArg2)
    {
        sub_0000000142D90290(pArg1);
    }
}
