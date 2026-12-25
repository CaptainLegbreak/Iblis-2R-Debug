// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CCDC0;
struct Object_1434CCDC0_1;
struct Object_1434CCDC0
{
    unsigned char n00;                  // 0x00
};
struct Object_1434CCDC0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};

int sub_00000001434CC9D0(void*, void*, int, int);   // 0x00000001434CC9D0
void* sub_00000001434CD900(long long, int);   // 0x00000001434CD900
void sub_00000001434CD990(void*);   // 0x00000001434CD990
int sub_00000001434CD9B0(int);   // 0x00000001434CD9B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434CCDC0
int sub_00000001434CCDC0(Object_1434CCDC0_1* pArg1, long long nArg2, int nArg3)
{
    for (;;)
    {
        int nLocal2 = ((Object_1434CCDC0*)nArg2)->n00;
        ++nArg2;
        int nLocal3 = nLocal2;
        if (nLocal3 < 16)
        {
            return sub_00000001434CC9D0(pArg1, (void*)nArg2, nLocal3, nArg3);
        }
        else
        {
            if (nLocal3 < 32)
            {
                int nLocal4 = nLocal3 - 16;
                int nLocal5 = nArg3;
                int nLocal6 = ((Object_1434CCDC0*)nArg2)->n00;
                ++nArg2;
                if (nLocal5 == nLocal6)
                {
                    --nLocal4;
                    pArg1->n18 = nLocal4;
                    pArg1->p10 = (void*)nArg2;
                    int nLocal1;
                    if (nLocal4 < 0 && (nLocal3 = ((Object_1434CCDC0*)nArg2)->n00, nLocal3 >= 32))
                    {
                        nLocal1 = sub_00000001434CD9B0(nLocal3);
                    }
                    else
                    {
                        nLocal1 = 1;
                    }
                    return nLocal1;
                }
                else
                {
                    break;
                }
            }
            else
            {
                if (nLocal3 & 1)
                {
                    break;
                }
                else
                {
                    nArg2 = (long long)sub_00000001434CD900(nArg2, nLocal3);
                    ((Object_1434CCDC0*)nArg2)->n00 < 32 || (_wassert(L"*pos<kMinValueLead", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\bytestrie.cpp", 175), 0);
                }
            }
        }
    }
    sub_00000001434CD990(pArg1);
    return 0;
}
