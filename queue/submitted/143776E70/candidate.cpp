// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143776E70;
struct Object_143776E70_1;
struct Object_143776E70
{
    unsigned char n00;                  // 0x00
};
struct Object_143776E70_1
{
    unsigned char n00;                  // 0x00
};

bool bcToHexChar(int, unsigned char);   // 0x0000000143776E00

// 0x0000000143776E70
long long sub_0000000143776E70(void* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4)
{
    long long nLocal1 = nArg4 << 1;
    if (!pArg1 || !nArg2)
    {
        return nLocal1;
    }
    unsigned long long nLocal2 = (unsigned long long)pArg1;
    void* pLocal3 = (char*)pArg1 + nArg2 + -1;
    unsigned long long nLocal4 = 0;
    for (; (void*)nLocal2 < pLocal3 && nLocal4 < nArg4; ++nLocal4)
    {
        if ((long long)((char*)pLocal3 - nLocal2) < 2)
        {
            break;
        }
        ((Object_143776E70*)nLocal2)->n00 = (unsigned char)bcToHexChar((((Object_143776E70_1*)((char*)pArg3 + nLocal4))->n00 & 240) >> 4, 0);
        ++nLocal2;
        ((Object_143776E70*)nLocal2)->n00 = (unsigned char)bcToHexChar(((Object_143776E70_1*)((char*)pArg3 + nLocal4))->n00 & 15, 0);
        ++nLocal2;
    }
    if ((void*)nLocal2 != (char*)pArg1 + nLocal1)
    {
        ((unsigned char*)pArg1)[0] = 0;
    }
    else
    {
        ((Object_143776E70*)nLocal2)->n00 = 0;
    }
    return nLocal1;
}
