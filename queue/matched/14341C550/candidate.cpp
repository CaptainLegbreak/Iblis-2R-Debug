// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14341C550;
struct Object_14341C550
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    long long n10;                      // 0x10
    char _unk0x18[0x4];
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    char _unk0x30[0x18];
    void* p48;                          // 0x48
    char _unk0x50[0x20];
    long long n70;                      // 0x70
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014341C550
bool sub_000000014341C550(Object_14341C550* pArg1, long long nArg2, char nArg3)
{
    void* pLocal1 = pArg1->p48;
    if (nArg2 < 0)
    {
        nArg2 = 0;
    }
    else
    {
        if (nArg2 < pArg1->n10)
        {
            if ((((unsigned short*)pLocal1)[nArg2] & 0xFFFFFC00) == 0xDC00 && nArg2 > 0 && (((unsigned short*)pLocal1)[nArg2 - 1] & 0xFFFFFC00) == 0xD800)
            {
                --nArg2;
            }
        }
        else
        {
            if (pArg1->n70 >= 0)
            {
                nArg2 = pArg1->n70;
            }
            else
            {
                int nLocal2 = *(int*)&nArg2 + 32;
                if (nArg2 + 32 > 0x7FFFFFFF || nArg2 + 32 < 0)
                {
                    nLocal2 = 0x7FFFFFFF;
                }
                int nLocal3 = *(int*)((char*)pArg1 + 16);
                for (; nLocal3 < nLocal2; ++nLocal3)
                {
                    if (!((unsigned short*)pLocal1)[nLocal3])
                    {
                        pArg1->n70 = (long long)nLocal3;
                        pArg1->n2C = nLocal3;
                        pArg1->n1C = nLocal3;
                        if (nArg2 >= (long long)nLocal3)
                        {
                            nArg2 = (long long)nLocal3;
                        }
                        else
                        {
                            if ((((unsigned short*)pLocal1)[nArg2] & 0xFFFFFC00) == 0xDC00 && nArg2 > 0 && (((unsigned short*)pLocal1)[nArg2 - 1] & 0xFFFFFC00) == 0xD800)
                            {
                                --nArg2;
                            }
                        }
                        pArg1->n10 = (long long)nLocal3;
                        pArg1->n08 &= 0xFFFFFFFD;
                        goto L_341C82B;
                    }
                }
                if ((((unsigned short*)pLocal1)[nArg2] & 0xFFFFFC00) == 0xDC00 && nArg2 > 0 && (((unsigned short*)pLocal1)[nArg2 - 1] & 0xFFFFFC00) == 0xD800)
                {
                    --nArg2;
                }
                if (nLocal3 == 0x7FFFFFFF)
                {
                    pArg1->n70 = (long long)nLocal3;
                    pArg1->n2C = nLocal3;
                    pArg1->n1C = nLocal3;
                    if (nArg2 > (long long)nLocal3)
                    {
                        nArg2 = (long long)nLocal3;
                    }
                    pArg1->n10 = (long long)nLocal3;
                    pArg1->n08 &= 0xFFFFFFFD;
                }
                else
                {
                    if ((((unsigned short*)pLocal1)[nLocal3 - 1] & 0xFFFFFC00) == 0xD800)
                    {
                        --nLocal3;
                    }
                    pArg1->n10 = (long long)nLocal3;
                    pArg1->n1C = nLocal3;
                    pArg1->n2C = nLocal3;
                }
            }
        }
    }
L_341C82B:;
    nArg2 <= 0x7FFFFFFF || (_wassert(L"index<=2147483647i32", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0x9B0), 0);
    pArg1->n28 = *(int*)&nArg2;
    unsigned char nLocal4 = (!nArg3 || nArg2 >= pArg1->n10) && (nArg3 || nArg2 <= 0) ? false : true;
    return *(bool*)&nLocal4;
}
