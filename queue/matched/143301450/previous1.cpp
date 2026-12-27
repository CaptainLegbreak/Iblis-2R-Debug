// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14330C490;
struct Object_14330C490_4;
struct Object_143301450;
struct Object_143301450_1;
struct Object_143301450_2;
struct Object_143301450_3;
struct Object_143301450_4;
struct Object_143301450_5;
struct Object_143301450_6;
struct Object_143301450_1
{
    long long _unk0x00[3];
};
struct Object_143301450_4
{
    long long _unk0x00[2];
};
struct Object_143301450
{
    char _unk0x00[0x8];
    Object_143301450_1 a08[14];
    unsigned int n158;                  // 0x158
    char _unk0x15C[0x4];
    Object_143301450_4 a160[14];
    void* p240;                         // 0x240
};
struct Object_143301450_2
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};
struct Object_143301450_3
{
    long long _unk0x00[2];
};
struct Object_143301450_5
{
    void* p00;                          // 0x00
};
struct Object_143301450_6
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
};

void sub_000000014330C490(Object_14330C490*, Object_14330C490_4*, int, unsigned int, void*);   // 0x000000014330C490

// 0x0000000143301450
void sub_0000000143301450(Object_143301450* pArg1, void* pArg2, void* pArg3)
{
    Object_143301450_2* pLocal1 = (Object_143301450_2*)pArg1->a08;
    while (pLocal1 != (void*)(&pArg1->a08[pArg1->n158]))
    {
        unsigned int nLocal2 = 0;
        unsigned int nLocal3 = 0;
        do
        {
            unsigned int nLocal4 = pLocal1->n10;
            if ((long long)pArg3 & 1ULL << nLocal4)
            {
                Object_143301450_5* pLocal5 = (Object_143301450_5*)pLocal1;
                *(Object_143301450_3*)(&pArg1->a160[nLocal4]) = *(Object_143301450_3*)pLocal5;
                int nLocal6;
                if (pLocal5->p00)
                {
                    nLocal6 = 1;
                }
                else
                {
                    nLocal6 = 0;
                }
                pArg1->p240 = (void*)((long long)pArg1->p240 & ~(1ULL << nLocal4) | (long long)(nLocal6 << nLocal4));
                if (!nLocal2)
                {
                    nLocal3 = pLocal1->n10;
                }
                ++nLocal2;
            }
            else
            {
                if (nLocal2)
                {
                    pLocal1 = (Object_143301450_2*)(&pLocal1->n18);
                    break;
                }
            }
            pLocal1 = (Object_143301450_2*)(&pLocal1->n18);
        } while (pLocal1 < (void*)(&pArg1->a08[pArg1->n158]) && ((Object_143301450_6*)pLocal1)[-1].n10 + 1 == pLocal1->n10);
        if (nLocal2 > 0)
        {
            sub_000000014330C490((Object_14330C490*)pArg1, (Object_14330C490_4*)pArg2, nLocal3, nLocal2, &pArg1->a160[nLocal3]);
        }
    }
    pArg1->n158 = 0;
}
