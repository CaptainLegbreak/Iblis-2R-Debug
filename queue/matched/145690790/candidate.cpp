// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145690720;
struct Object_145690790;
struct Object_145690790_1;
struct Object_145690790_2;
struct Object_145690790
{
    int n00;                            // 0x00
};
struct Object_145690790_1
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    char _unk0x28[0x10];
    void* p38;                          // 0x38
};
struct Object_145690790_2
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000145690720(Object_145690720*, void*);   // 0x0000000145690720

// 0x0000000145690790
int sub_0000000145690790(Object_145690790_1* pArg1, void* pArg2, int nArg3, Object_145690790* pArg4)
{
    pArg4->n00 = 0;
    if (!nArg3)
    {
        return 241;
    }
    int nLocal1 = pArg1->n10;
    void* pLocal2 = pArg2;
    unsigned long long nLocal3 = (unsigned long long)pLocal2;
    void* pLocal4 = &((char*)pLocal2)[nArg3];
    void* pLocal5 = (char*)pLocal4 - 7;
    void* pLocal6 = &((char*)pArg1->p20)[pArg1->n00];
L_569083A:;
    int nLocal7 = 0;
    void* pLocal8 = &((unsigned char*)pArg1->p38)[0];
    int nLocal9 = pArg1->n18;
    int nLocal10 = pArg1->n1C;
L_569087A:;
    if (nLocal3 & 7 && (void*)nLocal3 < pLocal4 && !((unsigned char*)pLocal8)[(unsigned int)((unsigned char*)((void*)nLocal3))[0]])
    {
        ++nLocal3;
        goto L_569087A;
    }
    if (!(nLocal3 & 7))
    {
        while ((void*)nLocal3 < pLocal5)
        {
            int nLocal11 = ((int*)((void*)nLocal3))[0];
            int nLocal12 = ((int*)((void*)nLocal3))[1];
            nLocal3 += 8;
            int nLocal13 = nLocal11 - nLocal9 | nLocal11 + nLocal10 | nLocal12 - nLocal9 | nLocal12 + nLocal10;
            if (nLocal13 & 0x80808080)
            {
                int nLocal14 = ((unsigned char*)pLocal8)[(unsigned int)((unsigned char*)((void*)nLocal3))[-8]] | ((unsigned char*)pLocal8)[(unsigned int)((unsigned char*)((void*)nLocal3))[-7]] | (((unsigned char*)pLocal8)[(unsigned int)((unsigned char*)((void*)nLocal3))[-6]] | ((unsigned char*)pLocal8)[(unsigned int)((unsigned char*)((void*)nLocal3))[-5]]);
                if (nLocal14)
                {
                    nLocal3 -= 8;
                    break;
                }
                nLocal14 = ((unsigned char*)pLocal8)[(unsigned int)((unsigned char*)((void*)nLocal3))[-4]] | ((unsigned char*)pLocal8)[(unsigned int)((unsigned char*)((void*)nLocal3))[-3]] | (((unsigned char*)pLocal8)[(unsigned int)((unsigned char*)((void*)nLocal3))[-2]] | ((unsigned char*)pLocal8)[(unsigned int)((unsigned char*)((void*)nLocal3))[-1]]);
                if (nLocal14)
                {
                    nLocal3 -= 4;
                    break;
                }
            }
        }
    }
    void* pLocal15 = pLocal6;
    while ((void*)nLocal3 < pLocal4)
    {
        unsigned char nLocal16 = ((Object_145690790_2*)nLocal3)->n00;
        nLocal7 = ((unsigned char*)pLocal15)[(unsigned int)nLocal16];
        ++nLocal3;
        if (nLocal7 >= 240)
        {
            break;
        }
        pLocal15 = &((char*)pLocal6)[nLocal7 << nLocal1];
    }
    if (nLocal7 >= 240)
    {
        --nLocal3;
        if (!sub_0000000145690720((Object_145690720*)pArg1, pLocal15))
        {
            do
            {
                --nLocal3;
            } while ((void*)nLocal3 > pLocal2 && (((unsigned char*)((void*)nLocal3))[0] & 192) == 128);
        }
    }
    else
    {
        if (!sub_0000000145690720((Object_145690720*)pArg1, pLocal15))
        {
            nLocal7 = 240;
            do
            {
                --nLocal3;
            } while ((void*)nLocal3 > pLocal2 && (((unsigned char*)((void*)nLocal3))[0] & 192) == 128);
        }
        else
        {
            nLocal7 = 241;
        }
    }
    if (nLocal7 == 253)
    {
        goto L_569083A;
    }
    pArg4->n00 = (int)(nLocal3 - (long long)pLocal2);
    return nLocal7;
}
