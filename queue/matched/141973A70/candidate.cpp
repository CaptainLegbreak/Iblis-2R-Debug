// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned char g_0000000149A3EF80[];   // 0x0000000149A3EF80
extern unsigned char g_000000014ADE3FC0[];   // 0x000000014ADE3FC0
extern char g_000000014ADE40C0[];   // 0x000000014ADE40C0
extern char g_000000014ADE48C0[];   // 0x000000014ADE48C0
void sub_0000000143A41F50();   // 0x0000000143A41F50

// 0x0000000141973A70
int sub_0000000141973A70(void* pArg1)
{
    int nLocal1 = 0;
    int aLocal2[16];
    for (; nLocal1 < 16; ++nLocal1)
    {
        aLocal2[nLocal1] = 0;
    }
    nLocal1 = 0;
    for (; nLocal1 < 256; ++aLocal2[(unsigned int)((unsigned char*)pArg1)[nLocal1]], ++nLocal1)
    {
        if (((unsigned char*)pArg1)[nLocal1] <= 0 || ((unsigned char*)pArg1)[nLocal1] >= 16)
        {
            return 0;
        }
    }
    nLocal1 = 15;
    for (; nLocal1 > 0; --nLocal1)
    {
        int nLocal3 = aLocal2[nLocal1];
        aLocal2[nLocal1] = aLocal2[0];
        aLocal2[0] += nLocal3;
    }
    nLocal1 = 0;
    unsigned char aLocal4[256];
    for (; nLocal1 < 256; ++nLocal1)
    {
        aLocal4[aLocal2[(unsigned int)((unsigned char*)pArg1)[nLocal1]]] = *(unsigned char*)((char*)&nLocal1 + 0);
        ++aLocal2[(unsigned int)((unsigned char*)pArg1)[nLocal1]];
    }
    nLocal1 = 0;
    unsigned char aLocal5[256];
    for (; nLocal1 < 256; ((unsigned char*)g_0000000149A3EF80)[nLocal1] = ((unsigned char*)pArg1)[nLocal1], ++nLocal1)
    {
        aLocal5[nLocal1] = ((unsigned char*)pArg1)[(unsigned int)aLocal4[nLocal1]];
    }
    unsigned long long nLocal6 = (unsigned long long)(unsigned int)aLocal4[0];
    if (nLocal6 < 256)
    {
    }
    else
    {
        sub_0000000143A41F50();
    }
    ((unsigned char*)g_000000014ADE3FC0)[nLocal6] = 0;
    nLocal1 = 1;
    for (; nLocal1 < 256; ++nLocal1)
    {
        ((unsigned char*)g_000000014ADE3FC0)[(unsigned int)aLocal4[nLocal1]] = (unsigned char)(((unsigned char*)g_000000014ADE3FC0)[(unsigned int)aLocal4[nLocal1 - 1]] + 1 >> aLocal5[nLocal1 - 1] - aLocal5[nLocal1]);
    }
    long long nLocal7 = (long long)g_000000014ADE48C0;
    nLocal1 = 255;
    for (; nLocal1 >= 0; --nLocal1)
    {
        if (aLocal5[nLocal1] <= 8)
        {
            unsigned int nLocal8 = ((unsigned char*)g_000000014ADE3FC0)[(unsigned int)aLocal4[nLocal1]] << 8 - aLocal5[nLocal1];
            int nLocal9 = 1 << 8 - aLocal5[nLocal1];
            ((long long*)g_000000014ADE40C0)[nLocal8] = nLocal7;
            ++nLocal7;
            ((unsigned char*)((void*)((long long*)g_000000014ADE40C0)[nLocal8]))[0] = 0;
            ((unsigned char*)((void*)((long long*)g_000000014ADE40C0)[nLocal8]))[1] = aLocal4[nLocal1];
            ++nLocal7;
            int nLocal10 = 0;
            for (; nLocal10 < nLocal9; ++nLocal10)
            {
                ((long long*)g_000000014ADE40C0)[nLocal8 + nLocal10] = ((long long*)g_000000014ADE40C0)[nLocal8];
            }
        }
        else
        {
            unsigned int nLocal11 = (unsigned int)((unsigned char*)g_000000014ADE3FC0)[(unsigned int)aLocal4[nLocal1]] >> aLocal5[nLocal1] - 8;
            if (!(((unsigned char*)g_000000014ADE3FC0)[(unsigned int)aLocal4[nLocal1]] & (1 << aLocal5[nLocal1] - 8) - 1))
            {
                ((long long*)g_000000014ADE40C0)[nLocal11] = nLocal7;
                ((unsigned char*)((void*)((long long*)g_000000014ADE40C0)[nLocal11]))[0] = (unsigned char)(aLocal5[nLocal1] - 8);
                ++nLocal7;
                int nLocal12 = 1 << aLocal5[nLocal1] - 8;
                int nLocal13 = 0;
                int nLocal14 = nLocal1;
                for (; nLocal13 < nLocal12; ++nLocal14)
                {
                    int nLocal15 = 1 << aLocal5[nLocal1] - aLocal5[nLocal1 + nLocal13];
                    for (; nLocal15; --nLocal15)
                    {
                        ((unsigned char*)((void*)((long long*)g_000000014ADE40C0)[nLocal11]))[nLocal13 + 1] = aLocal4[nLocal14];
                        ++nLocal7;
                        ++nLocal13;
                    }
                }
            }
        }
    }
    return 1;
}
