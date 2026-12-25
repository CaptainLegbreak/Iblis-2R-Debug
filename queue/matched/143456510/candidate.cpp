// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143456510;
struct Object_143456510_1;
struct Object_143456510
{
    void* p00;                          // 0x00
};
struct Object_143456510_1
{
    unsigned char n00;                  // 0x00
};

char sub_0000000145345890(char);   // 0x0000000145345890
bool sub_00000001453458E0(char);   // 0x00000001453458E0
bool sub_0000000145345910(char);   // 0x0000000145345910

// 0x0000000143456510
int sub_0000000143456510(unsigned long long nArg1, void* pArg2, int nArg3, Object_143456510* pArg4)
{
    int nLocal1 = 0;
    if (pArg4)
    {
        pArg4->p00 = (void*)nArg1;
    }
    while ((char)((unsigned char*)((void*)nArg1))[nLocal1] && (char)((unsigned char*)((void*)nArg1))[nLocal1] != 46 && (char)((unsigned char*)((void*)nArg1))[nLocal1] != 64 && (char)((unsigned char*)((void*)nArg1))[nLocal1] != 95 && (char)((unsigned char*)((void*)nArg1))[nLocal1] != 45 && sub_0000000145345890((char)((unsigned char*)((void*)nArg1))[nLocal1]))
    {
        ++nLocal1;
    }
    if (nLocal1 == 4)
    {
        if (pArg4)
        {
            pArg4->p00 = (void*)(nArg1 + (long long)nLocal1);
        }
        if (nLocal1 > nArg3)
        {
            nLocal1 = nArg3;
        }
        if (nLocal1 >= 1)
        {
            unsigned char nLocal2 = ((Object_143456510_1*)nArg1)->n00;
            ++nArg1;
            ((unsigned char*)pArg2)[0] = (unsigned char)sub_00000001453458E0((char)nLocal2);
        }
        int nLocal3 = 1;
        for (; nLocal3 < nLocal1; ++nLocal3)
        {
            unsigned char nLocal4 = ((Object_143456510_1*)nArg1)->n00;
            ++nArg1;
            ((unsigned char*)pArg2)[nLocal3] = (unsigned char)sub_0000000145345910((char)nLocal4);
        }
    }
    else
    {
        nLocal1 = 0;
    }
    return nLocal1;
}
