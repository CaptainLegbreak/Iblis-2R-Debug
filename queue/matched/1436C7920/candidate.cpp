// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000143699AF0(int);   // 0x0000000143699AF0

// 0x00000001436C7920
void* sub_00000001436C7920(unsigned char* pArg1, char* pArg2)
{
    long long nLocal1 = 0;
    unsigned int nLocal2 = 0;
    unsigned int nLocal3 = 0;
    for (char* pLocal4 = pArg2; nLocal3 < 4; ++nLocal3, ++pLocal4)
    {
        if (*pLocal4 == 61)
        {
            nLocal2 <<= 6;
            ++nLocal1;
        }
        else
        {
            int nLocal5 = 0;
            char* pLocal6 = (char*)"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
            while (*pLocal6 && *pLocal6 != *pLocal4)
            {
                ++nLocal5;
                ++pLocal6;
            }
            if (*pLocal6 == *pLocal4)
                nLocal2 = (nLocal2 << 6) + nLocal5;
            else
                return nullptr;
        }
    }
    if ((unsigned long long)nLocal1 < 1)
        pArg1[2] = sub_0000000143699AF0(nLocal2 & 0xFF);
    nLocal2 >>= 8;
    if ((unsigned long long)nLocal1 < 2)
        pArg1[1] = sub_0000000143699AF0(nLocal2 & 0xFF);
    nLocal2 >>= 8;
    pArg1[0] = sub_0000000143699AF0(nLocal2 & 0xFF);
    return (void*)(3 - nLocal1);
}
