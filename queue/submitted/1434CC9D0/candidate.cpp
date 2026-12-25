// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434CC9D0;
struct Object_1434CC9D0_1;
struct Object_1434CC9D0
{
    unsigned char n00;                  // 0x00
};
struct Object_1434CC9D0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_00000001434CC820(unsigned long long);   // 0x00000001434CC820
unsigned long long sub_00000001434CD800(unsigned long long);   // 0x00000001434CD800
void* sub_00000001434CD8B0(long long);   // 0x00000001434CD8B0
void sub_00000001434CD990(void*);   // 0x00000001434CD990
int sub_00000001434CD9B0(int);   // 0x00000001434CD9B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434CC9D0
int sub_00000001434CC9D0(Object_1434CC9D0_1* pArg1, unsigned long long nArg2, int nArg3, int nArg4)
{
    if (!nArg3)
    {
        int nLocal1 = ((Object_1434CC9D0*)nArg2)->n00;
        ++nArg2;
        nArg3 = nLocal1;
    }
    ++nArg3;
    while (nArg3 > 5)
    {
        int nLocal2 = nArg4;
        int nLocal3 = ((Object_1434CC9D0*)nArg2)->n00;
        ++nArg2;
        if (nLocal2 < nLocal3)
        {
            nArg3 >>= 1;
            nArg2 = (unsigned long long)sub_00000001434CC820(nArg2);
        }
        else
        {
            nArg3 -= nArg3 >> 1;
            nArg2 = sub_00000001434CD800(nArg2);
        }
    }
    do
    {
        int nLocal4 = nArg4;
        int nLocal5 = ((Object_1434CC9D0*)nArg2)->n00;
        ++nArg2;
        if (nLocal4 == nLocal5)
        {
            int nLocal6 = ((Object_1434CC9D0*)nArg2)->n00;
            nLocal6 >= 32 || (_wassert(L"node>=kMinValueLead", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\bytestrie.cpp", 105), 0);
            int nLocal7;
            if (nLocal6 & 1)
            {
                nLocal7 = 2;
            }
            else
            {
                ++nArg2;
                nLocal6 >>= 1;
                int nLocal8;
                if (nLocal6 < 81)
                {
                    nLocal8 = nLocal6 - 16;
                }
                else
                {
                    if (nLocal6 < 108)
                    {
                        int nLocal9 = nLocal6 - 81 << 8 | ((Object_1434CC9D0*)nArg2)->n00;
                        ++nArg2;
                        nLocal8 = nLocal9;
                    }
                    else
                    {
                        if (nLocal6 < 126)
                        {
                            nLocal8 = nLocal6 - 108 << 16 | ((unsigned char*)((void*)nArg2))[0] << 8 | ((unsigned char*)((void*)nArg2))[1];
                            nArg2 += 2;
                        }
                        else
                        {
                            if (nLocal6 == 126)
                            {
                                nLocal8 = ((unsigned char*)((void*)nArg2))[0] << 16 | ((unsigned char*)((void*)nArg2))[1] << 8 | ((unsigned char*)((void*)nArg2))[2];
                                nArg2 += 3;
                            }
                            else
                            {
                                nLocal8 = ((unsigned char*)((void*)nArg2))[0] << 24 | ((unsigned char*)((void*)nArg2))[1] << 16 | ((unsigned char*)((void*)nArg2))[2] << 8 | ((unsigned char*)((void*)nArg2))[3];
                                nArg2 += 4;
                            }
                        }
                    }
                }
                nArg2 += (long long)nLocal8;
                nLocal6 = ((Object_1434CC9D0*)nArg2)->n00;
                nLocal7 = nLocal6 >= 32 ? sub_00000001434CD9B0(nLocal6) : 1;
            }
            pArg1->p10 = (void*)nArg2;
            return nLocal7;
        }
        --nArg3;
        nArg2 = (unsigned long long)sub_00000001434CD8B0((long long)nArg2);
    } while (nArg3 > 1);
    int nLocal10 = nArg4;
    int nLocal11 = ((Object_1434CC9D0*)nArg2)->n00;
    ++nArg2;
    if (nLocal10 == nLocal11)
    {
        pArg1->p10 = (void*)nArg2;
        int nLocal12 = ((Object_1434CC9D0*)nArg2)->n00;
        return nLocal12 >= 32 ? sub_00000001434CD9B0(nLocal12) : 1;
    }
    else
    {
        sub_00000001434CD990(pArg1);
        return 0;
    }
}
