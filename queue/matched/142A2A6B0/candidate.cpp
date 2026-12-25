// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A2A6B0;
struct Object_142A2A6B0_1;
struct Object_142A2A6B0_2;
struct Object_142A2A6B0
{
    long long _unk0x00[2];
};
struct Object_142A2A6B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
    char _unk0x03[0xD];
    unsigned char n10;                  // 0x10
};
struct Object_142A2A6B0_2
{
    char n00;                           // 0x00
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int sub_0000000140410500(int);   // 0x0000000140410500
int sub_0000000142A2A570(unsigned long long, void*);   // 0x0000000142A2A570
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000142A2A6B0
int sub_0000000142A2A6B0(unsigned long long nArg1, void* pArg2)
{
    Object_142A2A6B0 tLocal2;
    unsigned long long nLocal1 = (unsigned long long)(&tLocal2);
    sub_00000001403361E0(&tLocal2, (void*)16);
    void* pLocal3 = (void*)(nLocal1 + 16);
    void* pLocal4 = 0;
    if (((Object_142A2A6B0_2*)nArg1)->n00 == 58)
    {
        ++nArg1;
        if (((Object_142A2A6B0_2*)nArg1)->n00 != 58)
        {
            return 0;
        }
    }
    unsigned long long nLocal5 = nArg1;
    int nLocal6 = 0;
    int nLocal7 = nLocal6;
    unsigned int nLocal8 = 0;
    int nLocal10;
    int nLocal9;
    while ((nLocal9 = ((Object_142A2A6B0_2*)nArg1)->n00, ++nArg1, nLocal10 = sub_0000000140410500(nLocal9), nLocal10))
    {
        if ((nLocal10 >= 48 && nLocal10 <= 57) || (nLocal10 >= 65 && nLocal10 <= 70))
        {
            if (nLocal6 >= 4)
            {
                return 0;
            }
            nLocal8 <<= 4;
            nLocal8 |= nLocal10 <= 57 ? nLocal10 - 48 : nLocal10 - 55;
            if (nLocal8 > 0xFFFF)
            {
                return 0;
            }
            nLocal7 = 1;
            ++nLocal6;
        }
        else
        {
            if (nLocal10 == 58)
            {
                nLocal5 = nArg1;
                if (!nLocal7)
                {
                    if (pLocal4)
                    {
                        return 0;
                    }
                    pLocal4 = (void*)nLocal1;
                    continue;
                }
                else
                {
                    if (!((Object_142A2A6B0_2*)nArg1)->n00)
                    {
                        return 0;
                    }
                }
                if ((void*)(nLocal1 + 2) > pLocal3)
                {
                    return 0;
                }
                ((Object_142A2A6B0_1*)nLocal1)->n00 = (unsigned char)(nLocal8 >> 8 & 255);
                ++nLocal1;
                ((Object_142A2A6B0_1*)nLocal1)->n00 = (unsigned char)(nLocal8 & 255);
                ++nLocal1;
                nLocal7 = 0;
                nLocal6 = 0;
                nLocal8 = 0;
            }
            else
            {
                if (nLocal10 == 46 && (void*)(nLocal1 + 4) <= pLocal3 && sub_0000000142A2A570(nLocal5, (void*)nLocal1) > 0)
                {
                    nLocal1 += 4;
                    nLocal7 = 0;
                    nLocal6 = 0;
                    break;
                }
                else
                {
                    return 0;
                }
            }
        }
    }
    if (nLocal7)
    {
        if ((void*)(nLocal1 + 2) > pLocal3)
        {
            return 0;
        }
        ((Object_142A2A6B0_1*)nLocal1)->n00 = (unsigned char)((unsigned char)(nLocal8 >> 8) & 255);
        ++nLocal1;
        ((Object_142A2A6B0_1*)nLocal1)->n00 = (unsigned char)(*(unsigned char*)((char*)&nLocal8 + 0) & 255);
        ++nLocal1;
    }
    if (pLocal4)
    {
        long long nLocal11 = nLocal1 - (long long)pLocal4;
        long long nLocal12 = 1;
        for (; nLocal12 <= nLocal11; ++nLocal12)
        {
            ((unsigned char*)pLocal3)[-nLocal12] = ((unsigned char*)pLocal4)[(nLocal11 - nLocal12)];
            ((unsigned char*)pLocal4)[(nLocal11 - nLocal12)] = 0;
        }
        nLocal1 = (unsigned long long)pLocal3;
    }
    if ((void*)nLocal1 != pLocal3)
    {
        return 0;
    }
    memcpy(pArg2, &tLocal2, 16);
    return 1;
}
