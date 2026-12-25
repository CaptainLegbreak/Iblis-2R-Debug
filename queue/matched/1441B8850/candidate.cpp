// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441B8850;
struct Object_1441B8850_1;
struct Object_1441B8850_2;
struct Object_1441B8850_3;
struct Object_1441B8850_4;
struct Object_1441B8850_5;
struct Object_1441B8850
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0xC];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    void* p40;                          // 0x40
    Object_1441B8850_4* p48;            // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
};
struct Object_1441B8850_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x18];
    void* p20;                          // 0x20
};
struct Object_1441B8850_2
{
    char _unk0x00[0x1328];
    int n1328;                          // 0x1328
};
struct Object_1441B8850_3
{
    void* p00;                          // 0x00
    char _unk0x08[0x24];
    int n2C;                            // 0x2C
    char _unk0x30[0xC];
    int n3C;                            // 0x3C
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    char _unk0x50[0x28];
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
    int n84;                            // 0x84
};
struct Object_1441B8850_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1441B8850_5
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};

void* sub_000000014419C630(int);   // 0x000000014419C630
// iblis: differs the caller takes 8 bytes

// 0x00000001441B8850
int sub_00000001441B8850(Object_1441B8850* pArg1, Object_1441B8850_3* pArg2)
{
    Object_1441B8850_1* pLocal1 = (Object_1441B8850_1*)pArg1->p00;
    Object_1441B8850_2* pLocal2 = (Object_1441B8850_2*)pLocal1->p20;
    Object_1441B8850_5* pLocal3 = (Object_1441B8850_5*)pArg1->p70;
    int nLocal4 = pLocal2->n1328;
    if (!pArg2)
    {
        return -131;
    }
    if (pArg1->n1C > pArg1->n20 && pArg1->n20 != -1)
    {
        return -131;
    }
    pArg1->n2C = pArg1->n30;
    pArg1->n30 = pArg2->n2C;
    pArg1->n34 = -1;
    if (pArg1->p48 == (void*)-1 || &pArg1->p48->n01 != pArg2->p48)
    {
        pArg1->p40 = (void*)0xFFFFFFFFFFFFFFFFULL;
        pLocal3->p30 = (void*)0xFFFFFFFFFFFFFFFFULL;
    }
    pArg1->p48 = (Object_1441B8850_4*)pArg2->p48;
    if (pArg2->p00)
    {
        int nLocal5 = ((int*)pLocal2)[pArg1->n30] >> nLocal4 + 1;
        int nLocal6 = ((int*)pLocal2)[0] >> nLocal4 + 1;
        int nLocal7 = ((int*)pLocal2)[1] >> nLocal4 + 1;
        pArg1->p50 = (char*)pArg1->p50 + pArg2->n78;
        pArg1->p58 = (char*)pArg1->p58 + pArg2->n7C;
        pArg1->p60 = (char*)pArg1->p60 + pArg2->n80;
        pArg1->p68 = (char*)pArg1->p68 + pArg2->n84;
        int nLocal8;
        int nLocal9;
        if (pArg1->n38)
        {
            nLocal8 = nLocal7;
            nLocal9 = 0;
        }
        else
        {
            nLocal8 = 0;
            nLocal9 = nLocal7;
        }
        int nLocal10 = 0;
        for (; nLocal10 < pLocal1->n04; ++nLocal10)
        {
            int nLocal14;
            if (pArg1->n2C)
            {
                if (pArg1->n30)
                {
                    void* pLocal11 = sub_000000014419C630(((int*)pLocal3)[1] - nLocal4);
                    void* pLocal12 = (int*)(void*)((long long*)pArg1->p08)[nLocal10] + nLocal9;
                    void* pLocal13 = (void*)((long long*)pArg2->p00)[nLocal10];
                    nLocal14 = 0;
                    for (; nLocal14 < nLocal7; ++nLocal14)
                    {
                        ((float*)pLocal12)[nLocal14] = ((float*)pLocal12)[nLocal14] * ((float*)pLocal11)[nLocal7 - nLocal14 - 1] + ((float*)pLocal13)[nLocal14] * ((float*)pLocal11)[nLocal14];
                    }
                }
                else
                {
                    void* pLocal15 = sub_000000014419C630(((int*)pLocal3)[0] - nLocal4);
                    void* pLocal16 = (char*)((int*)((int*)(void*)((long long*)pArg1->p08)[nLocal10] + nLocal9) + (nLocal7 / 2)) - ((long long)(nLocal6 / 2) << 2);
                    void* pLocal17 = (void*)((long long*)pArg2->p00)[nLocal10];
                    nLocal14 = 0;
                    for (; nLocal14 < nLocal6; ++nLocal14)
                    {
                        ((float*)pLocal16)[nLocal14] = ((float*)pLocal16)[nLocal14] * ((float*)pLocal15)[nLocal6 - nLocal14 - 1] + ((float*)pLocal17)[nLocal14] * ((float*)pLocal15)[nLocal14];
                    }
                }
            }
            else
            {
                if (pArg1->n30)
                {
                    void* pLocal18 = sub_000000014419C630(((int*)pLocal3)[0] - nLocal4);
                    void* pLocal19 = (int*)(void*)((long long*)pArg1->p08)[nLocal10] + nLocal9;
                    void* pLocal20 = (char*)((int*)(void*)((long long*)pArg2->p00)[nLocal10] + (nLocal7 / 2)) - ((long long)(nLocal6 / 2) << 2);
                    nLocal14 = 0;
                    for (; nLocal14 < nLocal6; ++nLocal14)
                    {
                        ((float*)pLocal19)[nLocal14] = ((float*)pLocal19)[nLocal14] * ((float*)pLocal18)[nLocal6 - nLocal14 - 1] + ((float*)pLocal20)[nLocal14] * ((float*)pLocal18)[nLocal14];
                    }
                    for (; nLocal14 < nLocal7 / 2 + nLocal6 / 2; ++nLocal14)
                    {
                        ((float*)pLocal19)[nLocal14] = ((float*)pLocal20)[nLocal14];
                    }
                }
                else
                {
                    void* pLocal21 = sub_000000014419C630(((int*)pLocal3)[0] - nLocal4);
                    void* pLocal22 = (int*)(void*)((long long*)pArg1->p08)[nLocal10] + nLocal9;
                    void* pLocal23 = (void*)((long long*)pArg2->p00)[nLocal10];
                    nLocal14 = 0;
                    for (; nLocal14 < nLocal6; ++nLocal14)
                    {
                        ((float*)pLocal22)[nLocal14] = ((float*)pLocal22)[nLocal14] * ((float*)pLocal21)[nLocal6 - nLocal14 - 1] + ((float*)pLocal23)[nLocal14] * ((float*)pLocal21)[nLocal14];
                    }
                }
            }
            void* pLocal24 = (int*)(void*)((long long*)pArg1->p08)[nLocal10] + nLocal8;
            void* pLocal25 = (int*)(void*)((long long*)pArg2->p00)[nLocal10] + nLocal5;
            nLocal14 = 0;
            for (; nLocal14 < nLocal5; ++nLocal14)
            {
                ((float*)pLocal24)[nLocal14] = ((float*)pLocal25)[nLocal14];
            }
        }
        if (pArg1->n38)
        {
            pArg1->n38 = 0;
        }
        else
        {
            pArg1->n38 = nLocal7;
        }
        if (pArg1->n20 == -1)
        {
            pArg1->n20 = nLocal8;
            pArg1->n1C = nLocal8;
        }
        else
        {
            pArg1->n20 = nLocal9;
            pArg1->n1C = nLocal9 + (((int*)pLocal2)[pArg1->n2C] / 4 + ((int*)pLocal2)[pArg1->n30] / 4 >> nLocal4);
        }
    }
    if (pLocal3->p30 == (void*)-1)
    {
        pLocal3->p30 = 0;
    }
    else
    {
        pLocal3->p30 = (char*)pLocal3->p30 + (((int*)pLocal2)[pArg1->n2C] / 4 + ((int*)pLocal2)[pArg1->n30] / 4);
    }
    if (pArg1->p40 == (void*)-1)
    {
        if (pArg2->p40 != (void*)-1)
        {
            pArg1->p40 = pArg2->p40;
            if ((long long)pLocal3->p30 > (long long)pArg1->p40)
            {
                if (pArg2->n3C)
                {
                    pArg1->n1C -= (int)((long long)((char*)pLocal3->p30 - (char*)pArg1->p40) >> nLocal4);
                }
                else
                {
                    pArg1->n20 = (int)((long long)((char*)pLocal3->p30 - (char*)pArg1->p40) >> nLocal4) + pArg1->n20;
                    if (pArg1->n20 > pArg1->n1C)
                    {
                        pArg1->n20 = pArg1->n1C;
                    }
                }
            }
        }
    }
    else
    {
        pArg1->p40 = (char*)pArg1->p40 + (((int*)pLocal2)[pArg1->n2C] / 4 + ((int*)pLocal2)[pArg1->n30] / 4);
        if (pArg2->p40 != (void*)-1 && pArg1->p40 != pArg2->p40)
        {
            if ((long long)pArg1->p40 > (long long)pArg2->p40)
            {
                int nLocal26 = (int)(long long)((char*)pArg1->p40 - (char*)pArg2->p40);
                if (nLocal26 && pArg2->n3C)
                {
                    pArg1->n1C -= nLocal26 >> nLocal4;
                }
            }
            pArg1->p40 = pArg2->p40;
        }
    }
    if (pArg2->n3C)
    {
        pArg1->n28 = 1;
    }
    return 0;
}
