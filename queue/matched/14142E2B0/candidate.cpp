// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14142E2B0;
struct Object_14142E2B0_1;
struct Object_14142E2B0_2;
struct Object_14142E2B0_3;
struct Object_14142E2B0_4;
struct Object_14142E2B0_5;
struct Object_14142E2B0
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
};
struct Object_14142E2B0_1
{
    int _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_14142E2B0_2
{
    short n00;                          // 0x00
    short n02;                          // 0x02
    char _unk0x04[0x4];
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    void* p0C;                          // 0x0C
};
#pragma pack(pop)
struct Object_14142E2B0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14142E2B0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14142E2B0_5
{
    char _unk0x00[0xE];
    unsigned char n0E;                  // 0x0E
};

void* sub_00000001403A6390(void*, void*, unsigned long long);   // 0x00000001403A6390
void* sub_0000000140539030(long long, long long);   // 0x0000000140539030

// 0x000000014142E2B0
void sub_000000014142E2B0(Object_14142E2B0* pArg1, long long nArg2, int nArg3)
{
    sub_0000000140539030(nArg2, (long long)(nArg3 * 80));
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n50; ++nLocal1)
    {
        Object_14142E2B0_2* pLocal2 = (Object_14142E2B0_2*)((Object_14142E2B0_1*)pArg1->p58 + nLocal1);
        Object_14142E2B0_5* pLocal3 = (Object_14142E2B0_5*)((char*)(void*)(nArg2 + (long long)(pLocal2->n02 * nArg3)) + (long long)pLocal2->n00);
        if (pLocal2->n08 & 1)
        {
            if (pLocal2->n08 & 4)
            {
                int nLocal4 = 15;
                void* pLocal5 = pLocal3;
                unsigned long long nLocal6 = (unsigned long long)pLocal5;
                unsigned long long nLocal7 = (unsigned long long)pLocal2->p0C;
                while (nLocal4)
                {
                    unsigned char nLocal8 = ((Object_14142E2B0_3*)nLocal7)->n00;
                    ++nLocal7;
                    unsigned char nLocal9 = nLocal8;
                    unsigned char nLocal10 = ((Object_14142E2B0_3*)nLocal7)->n00;
                    ++nLocal7;
                    unsigned char nLocal11 = nLocal10;
                    if (nLocal9 || nLocal11)
                    {
                        nLocal6 += (unsigned long long)(unsigned int)nLocal9;
                        int nLocal12;
                        while ((nLocal12 = nLocal11, --nLocal11, nLocal12))
                        {
                            unsigned char nLocal13 = ((Object_14142E2B0_3*)nLocal7)->n00;
                            ++nLocal7;
                            ((Object_14142E2B0_4*)nLocal6)->n00 = nLocal13;
                            ++nLocal6;
                        }
                    }
                    else
                    {
                        --nLocal4;
                        pLocal5 = &((char*)pLocal5)[nArg3];
                        nLocal6 = (unsigned long long)pLocal5;
                    }
                }
            }
            else
            {
                int nLocal14 = 4;
                void* pLocal15 = &pLocal3->n0E;
                void* pLocal16 = pLocal2->p0C;
                int nLocal17 = 0;
                for (; nLocal17 < 15; ++nLocal17)
                {
                    sub_00000001403A6390(pLocal15, pLocal16, (long long)nLocal14);
                    pLocal16 = &((char*)pLocal16)[nLocal14];
                    if (nLocal17 < 7)
                    {
                        pLocal15 = &((char*)pLocal15)[nArg3 - 2];
                        nLocal14 += 4;
                    }
                    else
                    {
                        pLocal15 = &((char*)pLocal15)[nArg3 + 2];
                        nLocal14 -= 4;
                    }
                }
            }
        }
    }
}
