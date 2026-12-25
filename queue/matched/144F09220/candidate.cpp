// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000144F09360();   // 0x0000000144F09360

// 0x0000000144F09220
void sub_0000000144F09220(unsigned char* pArg1, long long nArg2)
{
    unsigned int nLocal1 = sub_0000000144F09360();
    unsigned char* pLocal2 = pArg1;
    for (unsigned int nLocal3 = 0; (unsigned long long)nLocal3 < nArg2; nLocal3 += nLocal1, pLocal2 = (unsigned char*)((long long)pLocal2 + (unsigned long long)nLocal1))
    {
        unsigned char nLocal4 = *pLocal2;
    }
}
