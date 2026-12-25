// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001444FBEC0(int, void*, void*, void*, void*);   // 0x00000001444FBEC0

// 0x00000001444FBC90
void sub_00000001444FBC90(int nArg1, void* pArg2, void* pArg3, unsigned char* pArg4, void** pArg5, void* pArg6, int nArg7, int nArg8)
{
    int nLocal1 = nArg1 - 1;
    int nLocal2 = 0;
    sub_00000001444FBEC0(nArg1, pArg2, pArg3, pArg5, pArg6);
    do
    {
        int* pLocal3 = (int*)(&pArg5[nLocal2]);
        unsigned int nLocal4 = pLocal3[0] + pLocal3[1];
        if (nLocal4 != 0)
        {
            unsigned int nLocal5 = (unsigned int)(pLocal3[0] * nArg7 + (nArg8 != 0 ? nLocal4 >> 1 : 0)) / nLocal4;
            pArg4[nLocal2] = (unsigned char)(nLocal5 < 256 ? nLocal5 != 0 ? nLocal5 : 1 : 255);
        }
        else
            pArg4[nLocal2] = 128;
        ++nLocal2;
    } while (nLocal2 < nLocal1);
}
