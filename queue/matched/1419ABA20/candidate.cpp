// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001419B6DB0(void*, unsigned char, unsigned char);   // 0x00000001419B6DB0

// 0x00000001419ABA20
void* sub_00000001419ABA20(unsigned char* pArg1, unsigned char* pArg2, unsigned char* pArg3, unsigned char* pArg4, void* pArg5)
{
    unsigned char* pLocal1 = pArg1;
    while (pArg1 != pArg2 && pArg3 != pArg4)
    {
        unsigned char nLocal2 = *pArg3;
        ++pArg3;
        unsigned char nLocal3 = *pArg1;
        ++pArg1;
        if (!sub_00000001419B6DB0(&pArg5, nLocal3, nLocal2))
            return pLocal1;
    }
    return pArg3 == pArg4 ? pArg1 : pLocal1;
}
