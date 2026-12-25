// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436A0B10;
struct Object_1436A0B10_1;
struct Object_1436A0B10_2;
struct Object_1436A0B10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x9];
    unsigned char n0A;                  // 0x0A
};
struct Object_1436A0B10_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1436A0B10_2
{
    void* p00;                          // 0x00
};


// 0x00000001436A0B10
int sub_00000001436A0B10(unsigned long long nArg1, long long nArg2, Object_1436A0B10_2* pArg3)
{
    void* pLocal1 = (void*)nArg2;
    if (nArg2 < 10)
    {
        return 2;
    }
    if (((unsigned char*)((void*)nArg1))[0] != 31 || ((unsigned char*)((void*)nArg1))[1] != 139)
    {
        return 1;
    }
    int nLocal2 = ((unsigned char*)((void*)nArg1))[2];
    int nLocal3 = ((unsigned char*)((void*)nArg1))[3];
    if (nLocal2 != 8 || nLocal3 & 224)
    {
        return 1;
    }
    nArg2 -= 10;
    nArg1 += 10;
    if (nLocal3 & 4)
    {
        if (nArg2 < 2)
        {
            return 2;
        }
        unsigned long long nLocal4 = (long long)(((unsigned char*)((void*)nArg1))[1] << 8 | ((unsigned char*)((void*)nArg1))[0]);
        if (nArg2 < (long long)(nLocal4 + 2))
        {
            return 2;
        }
        nArg2 -= nLocal4 + 2;
        nArg1 = (unsigned long long)((char*)(void*)nArg1 + nLocal4 + 2);
    }
    if (nLocal3 & 8)
    {
        while (nArg2 && ((Object_1436A0B10*)nArg1)->n00)
        {
            --nArg2;
            ++nArg1;
        }
        if (!nArg2 || ((Object_1436A0B10*)nArg1)->n00)
        {
            return 2;
        }
        --nArg2;
        ++nArg1;
    }
    if (nLocal3 & 16)
    {
        while (nArg2 && ((Object_1436A0B10*)nArg1)->n00)
        {
            --nArg2;
            ++nArg1;
        }
        if (!nArg2 || ((Object_1436A0B10*)nArg1)->n00)
        {
            return 2;
        }
        --nArg2;
    }
    if (nLocal3 & 2)
    {
        if (nArg2 < 2)
        {
            return 2;
        }
        nArg2 -= 2;
    }
    pArg3->p00 = (char*)pLocal1 - nArg2;
    return 0;
}
