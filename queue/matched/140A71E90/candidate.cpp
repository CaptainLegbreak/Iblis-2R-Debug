// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A71E90;
struct Object_140A71E90_1;
struct Object_140A71E90_2;
struct Object_140A71E90_3;
struct Object_140A71E90_4;
struct Object_140A71E90_5;
struct Object_140A71E90_5
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140A71E90_4
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140A71E90_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140A71E90_2
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140A71E90_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140A71E90
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};

void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the function keeps 4 parameters
int sub_0000000140A77380(unsigned int, unsigned int, unsigned int, void*, void*);   // 0x0000000140A77380

// 0x0000000140A71E90
bool sub_0000000140A71E90(void* pArg1, Object_140A71E90_3* pArg2, Object_140A71E90* pArg3, void* pArg4)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    sub_0000000140A42040(pArg1, &nLocal1, &nLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
    int nLocal3 = nLocal1 * 2 + (nLocal2 << 1);
    int nLocal4 = -1;
    if (nLocal2 == 1)
    {
        for (unsigned int nLocal5 = pArg3->n00; nLocal5 > 0; --nLocal5)
        {
            for (unsigned int nLocal6 = pArg3->n01; nLocal6 > 0; --nLocal6)
            {
                Object_140A71E90_1 tLocal7;
                tLocal7.n00 = (short)(nLocal5 - 1);
                tLocal7.n02 = (short)(nLocal6 - 1);
                int nLocal8 = sub_0000000140A77380(*(int*)&tLocal7, nLocal1, nLocal2, pArg3, pArg4);
                if (nLocal8 > nLocal4)
                {
                    nLocal4 = nLocal8;
                    Object_140A71E90_2 tLocal9;
                    tLocal9.n00 = (short)(nLocal5 - 1);
                    tLocal9.n02 = (short)(nLocal6 - 1);
                    pArg2->n08 = *(int*)&tLocal9;
                    if (nLocal8 == nLocal3)
                        return true;
                }
            }
        }
    }
    else
    {
        for (unsigned int nLocal10 = 0; nLocal10 < pArg3->n01; ++nLocal10)
        {
            for (unsigned int nLocal11 = 0; nLocal11 < pArg3->n00; ++nLocal11)
            {
                Object_140A71E90_4 tLocal12;
                tLocal12.n00 = (short)nLocal11;
                tLocal12.n02 = (short)nLocal10;
                int nLocal13 = sub_0000000140A77380(*(int*)&tLocal12, nLocal1, nLocal2, pArg3, pArg4);
                if (nLocal13 > nLocal4)
                {
                    nLocal4 = nLocal13;
                    Object_140A71E90_5 tLocal14;
                    tLocal14.n00 = (short)nLocal11;
                    tLocal14.n02 = (short)nLocal10;
                    pArg2->n08 = *(int*)&tLocal14;
                    if (nLocal13 == nLocal3)
                        return true;
                }
            }
        }
    }
    return nLocal4 != -1;
}
