// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441D2BD0;
struct Object_1441D2BD0
{
    unsigned char n00;                  // 0x00
};

int sub_00000001441D36D0(unsigned char*);   // 0x00000001441D36D0

// 0x00000001441D2BD0
int sub_00000001441D2BD0(void* pArg1, unsigned int nArg2)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    void* pLocal2 = (void*)(nLocal1 + (unsigned long long)nArg2);
    for (; (void*)nLocal1 < pLocal2 && ((Object_1441D2BD0*)nLocal1)->n00 != 61; ++nLocal1)
    {
        if (((Object_1441D2BD0*)nLocal1)->n00 < 32 || ((Object_1441D2BD0*)nLocal1)->n00 > 125)
        {
            return 0;
        }
    }
    if ((void*)nLocal1 == pLocal2)
    {
        return 0;
    }
    ++nLocal1;
    while ((void*)nLocal1 < pLocal2)
    {
        unsigned int nLocal3 = sub_00000001441D36D0((unsigned char*)nLocal1);
        if (!nLocal3)
        {
            return 0;
        }
        nLocal1 += (unsigned long long)nLocal3;
    }
    if ((void*)nLocal1 != pLocal2)
    {
        return 0;
    }
    return 1;
}
