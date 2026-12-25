// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143837C40;
struct Object_143837C40
{
    unsigned char n00;                  // 0x00
};


// 0x0000000143837C40
void* sub_0000000143837C40(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    unsigned long long nLocal1 = (unsigned long long)pArg2;
    ((Object_143837C40*)nLocal1)->n00 = 37;
    ++nLocal1;
    if (nArg4 & 32)
    {
        ((Object_143837C40*)nLocal1)->n00 = 43;
        ++nLocal1;
    }
    if (nArg4 & 8)
    {
        ((Object_143837C40*)nLocal1)->n00 = 35;
        ++nLocal1;
    }
    if ((char)((unsigned char*)pArg3)[0] != 76)
    {
        ((Object_143837C40*)nLocal1)->n00 = ((unsigned char*)pArg3)[0];
        ++nLocal1;
    }
    else
    {
        ((Object_143837C40*)nLocal1)->n00 = 73;
        ++nLocal1;
        ((Object_143837C40*)nLocal1)->n00 = 54;
        ++nLocal1;
        ((Object_143837C40*)nLocal1)->n00 = 52;
        ++nLocal1;
    }
    int nLocal2 = nArg4 & 0xE00;
    ((Object_143837C40*)nLocal1)->n00 = nLocal2 == 0x400 ? (unsigned char)111 : (nLocal2 != 0x800 ? ((unsigned char*)pArg3)[1] : (nArg4 & 4 ? (unsigned char)88 : (unsigned char)120));
    ++nLocal1;
    ((Object_143837C40*)nLocal1)->n00 = 0;
    return pArg2;
}
