// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14299F0B0;
struct Object_14299F0B0_1;
struct Object_14299F0B0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14299F0B0_1
{
    unsigned char n00;                  // 0x00
};

int sub_00000001429B35B0(unsigned char*, int, unsigned int);   // 0x00000001429B35B0

// 0x000000014299F0B0
unsigned long long sub_000000014299F0B0(void* pArg1, int nArg2, Object_14299F0B0* pArg3, unsigned long long nArg4)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    void* pLocal2 = &((char*)pArg1)[nArg2];
    while ((void*)nLocal1 < (char*)pLocal2 - 1 && (!nArg4 || (void*)pArg3 < (void*)nArg4) && pArg3->n00)
    {
        unsigned int nLocal3 = pArg3->n00;
        pArg3 = (Object_14299F0B0*)(&pArg3->n02);
        unsigned int nLocal4 = nLocal3;
        if (nLocal4 < 128)
        {
            ((Object_14299F0B0_1*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal4 + 0);
            ++nLocal1;
        }
        else
        {
            nLocal1 += (long long)sub_00000001429B35B0((unsigned char*)nLocal1, (int)(long long)((char*)((char*)pLocal2 - nLocal1) - 1), nLocal4);
        }
    }
    ((Object_14299F0B0_1*)nLocal1)->n00 = 0;
    return nLocal1 - (long long)pArg1;
}
