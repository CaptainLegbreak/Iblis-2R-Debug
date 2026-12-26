

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145129DF0;
struct Object_145129DF0_1;
struct Object_145129DF0
{
    void* p00;                          // 0x00
};
struct Object_145129DF0_1
{
    Object_145129DF0* p00;              // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};

bool tolower(int);   // 0x0000000143AD0F10
// iblis: differs the caller takes one byte
void* sub_0000000144B0BEA0(void*, unsigned char);   // 0x0000000144B0BEA0
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
void* sub_0000000145130BD0();   // 0x0000000145130BD0

// 0x0000000145129DF0
void* sub_0000000145129DF0(void* pArg1, Object_145129DF0_1* pArg2)
{
    int nLocal1 = 20;
    void* pLocal2 = pArg2->p00->p00;
    --nLocal1;
    unsigned char aLocal3[20];
    aLocal3[nLocal1] = 0;
    void* pLocal4 = (void*)(~((long long)sub_0000000145130BD0() >> 3));
    if (pArg2->n08 & 1)
    {
        int nLocal5 = 5;
        do
        {
            --nLocal5;
            if (!nLocal5)
            {
                aLocal3[--nLocal1] = 32;
                nLocal5 = 4;
            }
            aLocal3[--nLocal1] = "0123456789ABCDEF"[(long long)pLocal2 & 15];
            pLocal2 = (void*)((long long)pLocal2 >> 4);
            pLocal2 = (void*)((long long)pLocal2 & 0xFFFFFFFFFFFFFFFLL);
        } while (pLocal2);
    }
    else
    {
        do
        {
            aLocal3[--nLocal1] = "0123456789ABCDEF"[(long long)pLocal2 & 15];
            pLocal2 = (void*)((long long)pLocal2 >> 4);
            pLocal2 = (void*)((long long)pLocal2 & 0xFFFFFFFFFFFFFFFLL);
        } while (pLocal2);
    }
    if (pArg2->n08 & 8)
    {
        unsigned long long nLocal6 = (long long)nLocal1;
        for (; nLocal6 < 20; ++nLocal6)
        {
            aLocal3[nLocal6] = (unsigned char)tolower((char)aLocal3[nLocal6]);
        }
    }
    long long nLocal7 = (long long)((char*)((char*)pArg2->p10 - (20 - (long long)nLocal1)) + 1);
    if (pArg2->n08 & 2)
    {
        sub_0000000145039AC0(pArg1, &aLocal3[nLocal1]);
        long long nLocal8;
        while ((nLocal8 = nLocal7, --nLocal7, nLocal8 > 0))
        {
            sub_0000000144B0BEA0(pArg1, pArg2->n18);
        }
    }
    else
    {
        long long nLocal9;
        while ((nLocal9 = nLocal7, --nLocal7, nLocal9 > 0))
        {
            sub_0000000144B0BEA0(pArg1, pArg2->n18);
        }
        sub_0000000145039AC0(pArg1, &aLocal3[nLocal1]);
    }
    return pArg1;
}
