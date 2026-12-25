// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14322F500;
struct Object_14322F500_1;
struct Object_14322F500
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    unsigned char n1C;                  // 0x1C
};
struct Object_14322F500_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};


// 0x000000014322F500
unsigned char sub_000000014322F500(Object_14322F500* pArg1, unsigned int nArg2)
{
    unsigned char nLocal1 = 0;
    if (!pArg1->p08)
    {
    }
    else
    {
        switch (pArg1->n00)
        {
        case 0:
        {
            nLocal1 = ((unsigned char*)pArg1->p08)[nArg2];
            break;
        }
        case 3:
        {
            if (nArg2 - pArg1->n14 < pArg1->n18)
            {
                nLocal1 = pArg1->n1C;
                break;
            }
            unsigned long long nLocal2 = (unsigned long long)pArg1->p08;
            void* pLocal3 = (void*)(nLocal2 + (unsigned long long)pArg1->n10);
            nLocal2 += 2;
            unsigned int nLocal4 = (unsigned short)(((unsigned char*)((char*)(void*)nLocal2 - 2))[0] << 8 | ((unsigned char*)((char*)(void*)nLocal2 - 2))[1]);
            do
            {
                if (nArg2 < nLocal4)
                {
                    break;
                }
                unsigned char nLocal5 = ((Object_14322F500_1*)nLocal2)->n00;
                ++nLocal2;
                nLocal2 += 2;
                unsigned int nLocal6 = (unsigned short)(((unsigned char*)((char*)(void*)nLocal2 - 2))[0] << 8 | ((unsigned char*)((char*)(void*)nLocal2 - 2))[1]);
                if (nArg2 < nLocal6)
                {
                    nLocal1 = nLocal5;
                    pArg1->n14 = nLocal4;
                    pArg1->n18 = nLocal6 - nLocal4;
                    pArg1->n1C = nLocal5;
                    break;
                }
                nLocal4 = nLocal6;
            } while ((void*)nLocal2 < pLocal3);
        }
        }
    }
    return (unsigned char)nLocal1;
}
