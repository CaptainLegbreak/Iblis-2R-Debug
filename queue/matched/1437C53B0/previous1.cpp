// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001437C31F0(char);   // 0x00000001437C31F0

// 0x00000001437C53B0
void* sub_00000001437C53B0(unsigned char* pArg1, long long nArg2, unsigned int* pArg3, unsigned char* pArg4)
{
    unsigned int nLocal1 = 0;
    *pArg4 = 0;
    unsigned char* pLocal2 = pArg1;
    for (unsigned char* pLocal3 = (unsigned char*)((long long)pLocal2 + nArg2); pLocal2 < pLocal3; ++pLocal2)
    {
        unsigned int nLocal4 = sub_00000001437C31F0(*pLocal2);
        if (nLocal4 >= 36)
            break;
        nLocal4 += nLocal1 * 36;
        if (nLocal4 < nLocal1)
            *pArg4 = 1;
        nLocal1 = nLocal4;
    }
    *pArg3 = nLocal1;
    return (void*)((long long)pLocal2 - (long long)pArg1);
}
