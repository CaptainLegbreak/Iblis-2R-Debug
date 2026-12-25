// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143499390;
struct Object_143499390_1;
struct Object_143499390
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_143499390_1
{
    unsigned short n00;                 // 0x00
};


// 0x0000000143499390
int sub_0000000143499390(Object_143499390* pArg1)
{
    if (pArg1->n0C > pArg1->n10)
    {
        void* pLocal2 = pArg1->p18;
        int nLocal3 = pArg1->n0C - 1;
        pArg1->n0C = nLocal3;
        unsigned long long nLocal4 = (long long)nLocal3 << 1;
        int nLocal1 = ((Object_143499390_1*)((char*)pLocal2 + nLocal4))->n00;
        if ((nLocal1 & 0xFFFFFC00) == 0xDC00 && pArg1->n0C > pArg1->n10)
        {
            unsigned short nLocal5 = ((unsigned short*)pArg1->p18)[pArg1->n0C - 1];
            if ((nLocal5 & 0xFFFFFC00) == 0xD800)
            {
                --pArg1->n0C;
                nLocal1 = (nLocal5 << 10) + nLocal1 - 0x35FDC00;
            }
        }
        return nLocal1;
    }
    else
    {
        return 0xFFFF;
    }
}
