// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80
char bcToHexChar(unsigned int, bool);   // 0x0000000143776E00

// 0x00000001437780C0
void sub_00000001437780C0(void* pArg1, void* pArg2, char nArg3)
{
    unsigned long long nLocal1 = 0;
    unsigned long long nLocal2 = 1;
    void* pLocal3;
    unsigned char aLocal6[3];
    while ((pLocal3 = (void*)nLocal2, --nLocal2, pLocal3))
    {
        unsigned char nLocal4 = (unsigned char)(nArg3 >> nLocal2 * 8 + 4 & 15);
        unsigned char nLocal5 = (unsigned char)(nArg3 >> (nLocal2 << 3) & 15);
        aLocal6[nLocal1] = (unsigned char)bcToHexChar(nLocal4, 1);
        ++nLocal1;
        aLocal6[nLocal1] = (unsigned char)bcToHexChar(nLocal5, 1);
        ++nLocal1;
    }
    aLocal6[nLocal1] = 0;
    sub_0000000143776B80(pArg1, pArg2, (void*)"0x");
    sub_0000000143776B80(pArg1, pArg2, aLocal6);
}
