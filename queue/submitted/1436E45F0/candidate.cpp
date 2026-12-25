// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E45F0;
struct Object_1436E45F0_1;
struct Object_1436E45F0
{
    unsigned char n00;                  // 0x00
};
struct Object_1436E45F0_1
{
    unsigned char n00;                  // 0x00
};

unsigned long long sub_00000001436E4530(void*, void*, unsigned int);   // 0x00000001436E4530

// 0x00000001436E45F0
void* sub_00000001436E45F0(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned long long nArg4)
{
    int nLocal2 = ((Object_1436E45F0*)nArg3)->n00;
    ++nArg3;
    int nLocal3 = (unsigned int)nLocal2 / 40;
    nLocal2 -= nLocal3 * 40;
    unsigned long long nLocal1 = (unsigned long long)sub_00000001436E4530(pArg1, pArg2, nLocal3);
    if ((void*)nLocal1 < pArg2)
    {
        ((Object_1436E45F0_1*)((char*)pArg1 + nLocal1))->n00 = 46;
    }
    ++nLocal1;
    if ((void*)nLocal1 >= pArg2)
    {
        nLocal1 += (unsigned long long)sub_00000001436E4530(0, 0, nLocal2);
    }
    else
    {
        nLocal1 += (unsigned long long)sub_00000001436E4530((char*)pArg1 + nLocal1, (char*)pArg2 - nLocal1, nLocal2);
    }
    while (nArg3 < nArg4)
    {
        if ((void*)nLocal1 < pArg2)
        {
            ((Object_1436E45F0_1*)((char*)pArg1 + nLocal1))->n00 = 46;
        }
        ++nLocal1;
        nLocal3 = 0;
        do
        {
            if (nLocal3 & 0xFF000000)
            {
                return 0;
            }
            nLocal2 = ((Object_1436E45F0*)nArg3)->n00;
            ++nArg3;
            nLocal3 = nLocal3 << 7 | nLocal2 & 127;
        } while (nLocal2 & 128);
        if ((void*)nLocal1 >= pArg2)
        {
            nLocal1 += (unsigned long long)sub_00000001436E4530(0, 0, nLocal3);
        }
        else
        {
            nLocal1 += (unsigned long long)sub_00000001436E4530((char*)pArg1 + nLocal1, (char*)pArg2 - nLocal1, nLocal3);
        }
    }
    if ((void*)nLocal1 < pArg2)
    {
        ((Object_1436E45F0_1*)((char*)pArg1 + nLocal1))->n00 = 0;
    }
    return (void*)nLocal1;
}
