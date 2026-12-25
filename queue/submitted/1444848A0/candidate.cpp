// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001443EB510(void*, int, int);   // 0x00000001443EB510
void sub_0000000144482AD0(void*, int, int);   // 0x0000000144482AD0
int sub_0000000144482D00(void*, unsigned char);   // 0x0000000144482D00
void sub_00000001444FBC90(int, void*, void*, void*, void*, void*, int, int);   // 0x00000001444FBC90

// 0x00000001444848A0
void sub_00000001444848A0(void* pArg1, int nArg2, void* pArg3, void* pArg4, unsigned char* pArg5, unsigned char* pArg6, void** pArg7, void* pArg8)
{
    int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = nArg2;
    sub_00000001444FBC90(nLocal4, pArg3, pArg4, pArg5, pArg7, pArg8, 256, 1);
    --nArg2;
    do
    {
        nLocal1 += sub_0000000144482D00(&pArg7[nLocal3], pArg5[nLocal3]);
        nLocal2 += sub_0000000144482D00(&pArg7[nLocal3], pArg6[nLocal3]);
        ++nLocal3;
    } while (nLocal3 < nArg2);
    if (nLocal1 + (nArg2 << 8) < nLocal2)
    {
        int nLocal5 = 0;
        sub_0000000144482AD0(pArg1, 1, 128);
        do
        {
            unsigned char nLocal6 = pArg5[nLocal5];
            int nLocal7;
            if (nLocal6)
                nLocal7 = nLocal6;
            else
                nLocal7 = 1;
            pArg6[nLocal5] = (unsigned char)nLocal7;
            sub_00000001443EB510(pArg1, (unsigned char)nLocal7, 8);
            ++nLocal5;
        } while (nLocal5 < nArg2);
        return;
    }
    sub_0000000144482AD0(pArg1, 0, 128);
}
