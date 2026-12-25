// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001443949A0(char, unsigned char, void*, void*, void*, void*);   // 0x00000001443949A0

// 0x0000000144394B50
void sub_0000000144394B50(char cArg1, unsigned char nArg2, unsigned char nArg3, unsigned char* pArg4, unsigned char* pArg5, unsigned char* pArg6, unsigned char* pArg7, unsigned char* pArg8, unsigned char* pArg9, unsigned char* pArg10, unsigned char* pArg11)
{
    if (nArg3 && cArg1)
    {
        unsigned char nLocal1 = *pArg4;
        unsigned char nLocal2 = *pArg5;
        unsigned char nLocal3 = *pArg6;
        unsigned char nLocal4 = *pArg7;
        unsigned char nLocal5 = *pArg8;
        unsigned char nLocal6 = *pArg9;
        unsigned char nLocal7 = *pArg10;
        unsigned char nLocal8 = *pArg11;
        *pArg5 = (unsigned char)(nLocal1 + nLocal1 + nLocal1 + nLocal2 * 2 + nLocal3 + nLocal4 + nLocal5 + 4 >> 3);
        *pArg6 = (unsigned char)(nLocal1 + nLocal1 + nLocal2 + nLocal3 * 2 + nLocal4 + nLocal5 + nLocal6 + 4 >> 3);
        *pArg7 = (unsigned char)(nLocal1 + nLocal2 + nLocal3 + nLocal4 * 2 + nLocal5 + nLocal6 + nLocal7 + 4 >> 3);
        *pArg8 = (unsigned char)(nLocal2 + nLocal3 + nLocal4 + nLocal5 * 2 + nLocal6 + nLocal7 + nLocal8 + 4 >> 3);
        *pArg9 = (unsigned char)(nLocal3 + nLocal4 + nLocal5 + nLocal6 * 2 + nLocal7 + nLocal8 + nLocal8 + 4 >> 3);
        *pArg10 = (unsigned char)(nLocal4 + nLocal5 + nLocal6 + nLocal7 * 2 + nLocal8 + nLocal8 + nLocal8 + 4 >> 3);
        return;
    }
    sub_00000001443949A0(cArg1, nArg2, pArg6, pArg7, pArg8, pArg9);
}
