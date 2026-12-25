// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140B085C0(unsigned int);   // 0x0000000140B085C0
bool sub_0000000140B08880(void*, void*, void*);   // 0x0000000140B08880

// 0x0000000140B08950
unsigned char sub_0000000140B08950(int nArg1, int nArg2, int* pArg3, int nArg4)
{
    if (nArg4 < 1)
        return 0;
    void* pLocal1 = sub_0000000140B085C0(nArg1);
    int nLocal2 = 0;
    void* pLocal3 = sub_0000000140B085C0(nArg2);
    for (int nLocal4 = 0; nLocal4 < nArg4; ++nLocal4)
    {
        void* pLocal5 = sub_0000000140B085C0(pArg3[nLocal4]);
        void* pLocal6 = pLocal5;
        if (sub_0000000140B08880(pLocal1, pLocal3, pLocal6))
        {
            nLocal2 = 1;
            break;
        }
        pLocal3 = pLocal6;
    }
    return nLocal2 != 0 ? true : false;
}
