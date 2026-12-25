// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CBF80;
struct Object_1434CC100;
struct Object_1434CC100_1;
struct Object_1434CC100_2;
struct Object_1434CC100
{
    char n00;                           // 0x00
};
struct Object_1434CC100_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_1434CC100_2
{
    unsigned char n00;                  // 0x00
};

int sub_00000001434CBF80(Object_1434CBF80*);   // 0x00000001434CBF80
int sub_00000001434CC9D0(void*, void*, int, int);   // 0x00000001434CC9D0
void* sub_00000001434CD900(long long, int);   // 0x00000001434CD900
void sub_00000001434CD990(void*);   // 0x00000001434CD990
int sub_00000001434CD9B0(int);   // 0x00000001434CD9B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434CC100
int sub_00000001434CC100(Object_1434CC100_1* pArg1, unsigned long long nArg2, int nArg3)
{
    if (nArg3 < 0 ? !((Object_1434CC100*)nArg2)->n00 : !nArg3)
    {
        return sub_00000001434CBF80((Object_1434CBF80*)pArg1);
    }
    long long nLocal4 = (long long)pArg1->p10;
    if (!nLocal4)
    {
        return 0;
    }
    int nLocal5 = pArg1->n18;
    for (;;)
    {
        int nLocal7;
        if (nArg3 < 0)
        {
            for (;;)
            {
                int nLocal6 = ((Object_1434CC100*)nArg2)->n00;
                ++nArg2;
                nLocal7 = nLocal6;
                if (!nLocal7)
                {
                    pArg1->n18 = nLocal5;
                    pArg1->p10 = (void*)nLocal4;
                    int nLocal8;
                    int nLocal1;
                    if (nLocal5 < 0 && (nLocal8 = ((Object_1434CC100_2*)nLocal4)->n00, nLocal8 >= 32))
                    {
                        nLocal1 = sub_00000001434CD9B0(nLocal8);
                    }
                    else
                    {
                        nLocal1 = 1;
                    }
                    return nLocal1;
                }
                if (nLocal5 < 0)
                {
                    pArg1->n18 = nLocal5;
                    break;
                }
                if (nLocal7 != ((Object_1434CC100_2*)nLocal4)->n00)
                {
                    sub_00000001434CD990(pArg1);
                    return 0;
                }
                ++nLocal4;
                --nLocal5;
            }
        }
        else
        {
            for (;;)
            {
                if (!nArg3)
                {
                    pArg1->n18 = nLocal5;
                    pArg1->p10 = (void*)nLocal4;
                    int nLocal9;
                    int nLocal2;
                    if (nLocal5 < 0 && (nLocal9 = ((Object_1434CC100_2*)nLocal4)->n00, nLocal9 >= 32))
                    {
                        nLocal2 = sub_00000001434CD9B0(nLocal9);
                    }
                    else
                    {
                        nLocal2 = 1;
                    }
                    return nLocal2;
                }
                int nLocal10 = ((Object_1434CC100*)nArg2)->n00;
                ++nArg2;
                nLocal7 = nLocal10;
                --nArg3;
                if (nLocal5 < 0)
                {
                    pArg1->n18 = nLocal5;
                    break;
                }
                if (nLocal7 != ((Object_1434CC100_2*)nLocal4)->n00)
                {
                    sub_00000001434CD990(pArg1);
                    return 0;
                }
                ++nLocal4;
                --nLocal5;
            }
        }
        for (;;)
        {
            int nLocal11 = ((Object_1434CC100_2*)nLocal4)->n00;
            ++nLocal4;
            int nLocal12 = nLocal11;
            if (nLocal12 < 16)
            {
                int nLocal3 = sub_00000001434CC9D0(pArg1, (void*)nLocal4, nLocal12, nLocal7);
                if (!nLocal3)
                {
                    return 0;
                }
                if (nArg3 < 0)
                {
                    int nLocal13 = ((Object_1434CC100*)nArg2)->n00;
                    ++nArg2;
                    nLocal7 = nLocal13;
                    if (!nLocal7)
                    {
                        return nLocal3;
                    }
                }
                else
                {
                    if (!nArg3)
                    {
                        return nLocal3;
                    }
                    int nLocal14 = ((Object_1434CC100*)nArg2)->n00;
                    ++nArg2;
                    nLocal7 = nLocal14;
                    --nArg3;
                }
                if (nLocal3 == 2)
                {
                    sub_00000001434CD990(pArg1);
                    return 0;
                }
                nLocal4 = (long long)pArg1->p10;
            }
            else
            {
                if (nLocal12 < 32)
                {
                    nLocal5 = nLocal12 - 16;
                    if (nLocal7 != ((Object_1434CC100_2*)nLocal4)->n00)
                    {
                        sub_00000001434CD990(pArg1);
                        return 0;
                    }
                    ++nLocal4;
                    --nLocal5;
                    break;
                }
                else
                {
                    if (nLocal12 & 1)
                    {
                        sub_00000001434CD990(pArg1);
                        return 0;
                    }
                    else
                    {
                        nLocal4 = (long long)sub_00000001434CD900(nLocal4, nLocal12);
                        ((Object_1434CC100_2*)nLocal4)->n00 < 32 || (_wassert(L"*pos<kMinValueLead", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\bytestrie.cpp", 309), 0);
                    }
                }
            }
        }
    }
}
