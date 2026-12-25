// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


bool bcIsPrint(unsigned int);   // 0x00000001435EC9D0
void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80

// 0x00000001437791E0
int sub_00000001437791E0(void* pArg1, void* pArg2, unsigned int nArg3)
{
    unsigned long long nLocal1 = 0;
    unsigned char nLocal2 = 1;
    unsigned long long nLocal3 = 4;
    void* pLocal4;
    unsigned char aLocal6[5];
    while ((pLocal4 = (void*)nLocal3, --nLocal3, pLocal4))
    {
        char nLocal5 = (char)(nArg3 >> (nLocal3 << 3));
        if (!nLocal5 && nLocal2)
        {
            continue;
        }
        nLocal2 = 0;
        if (!bcIsPrint(nLocal5))
        {
            return 0;
        }
        aLocal6[nLocal1] = (unsigned char)nLocal5;
        ++nLocal1;
    }
    if (!nLocal1)
    {
        return 0;
    }
    aLocal6[nLocal1] = 0;
    sub_0000000143776B80(pArg1, pArg2, (void*)", '");
    sub_0000000143776B80(pArg1, pArg2, aLocal6);
    return (int)(long long)sub_0000000143776B80(pArg1, pArg2, (void*)"'");
}
