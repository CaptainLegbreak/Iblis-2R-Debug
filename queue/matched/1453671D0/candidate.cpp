// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short sub_0000000145366510();   // 0x0000000145366510
unsigned short sub_0000000145366830(void*);   // 0x0000000145366830
unsigned short sub_0000000145366F70(unsigned short);   // 0x0000000145366F70

// 0x00000001453671D0
void* sub_00000001453671D0(void* pArg1, unsigned short* pArg2, long long nArg3)
{
    unsigned short* pLocal1 = pArg2;
    unsigned short* pLocal2 = &pArg2[nArg3];
    while (pArg2 < pLocal2)
    {
        unsigned short nLocal3 = sub_0000000145366830(pArg1);
        if (nLocal3 == sub_0000000145366510())
            break;
        *pArg2 = sub_0000000145366F70(nLocal3);
        ++pArg2;
    }
    return (void*)(pArg2 - pLocal1);
}
