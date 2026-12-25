// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443E6910;
struct Object_1443E6910_1;
struct Object_1443E6910_1
{
    char _unk0x00[0x8790];
    unsigned int n8790;                     // 0x8790
    int n8794;                              // 0x8794
};
struct Object_1443E6910
{
    char _unk0x00[0x1B350];
    int n1B350;                             // 0x1B350
    char _unk0x1B354[0x4];
    int n1B358;                             // 0x1B358
    char _unk0x1B35C[0x1834];
    int n1CB90;                             // 0x1CB90
    char _unk0x1CB94[0xD0];
    unsigned int n1CC64;                    // 0x1CC64
    char _unk0x1CC68[0x6F78];
    unsigned char* p23BE0;                  // 0x23BE0
    char _unk0x23BE8[0x2160];
    int n25D48;                             // 0x25D48
};

int sub_00000001443E6750(unsigned char*, int, int, int, int, int);   // 0x00000001443E6750

// 0x00000001443E6910
int sub_00000001443E6910(Object_1443E6910* pArg1, Object_1443E6910_1* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6, int nArg7, int nArg8)
{
    int nLocal1 = 6;
    int nLocal2 = 3;
    unsigned int nLocal3 = pArg1->n1B350 / 10;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = nArg6 * pArg1->n1B358 + nArg7;
    int nLocal7 = 30;
    int nLocal8 = 15;
    if (nArg8 > 0)
        nLocal8 = 7;
    if (pArg1->n1CC64 > 1)
        nLocal7 = 20;
    pArg2->n8794 = 0;
    if (pArg1->n25D48 == 0 && pArg1->p23BE0[nLocal6] > nLocal7 && pArg2->n8790 < nLocal3 && pArg1->n1CB90 == 0)
    {
        pArg2->n8794 = 1;
        nLocal4 = sub_00000001443E6750((unsigned char*)pArg5, nArg4, 0, 0, 1, 1);
        nLocal5 = sub_00000001443E6750((unsigned char*)pArg3, nArg4, 0, 0, 1, 1);
        if (nLocal4 >= nLocal1 && nLocal5 <= nLocal2)
        {
            ++pArg2->n8790;
            return 1;
        }
        nLocal4 = sub_00000001443E6750((unsigned char*)pArg5, nArg4, 0, nLocal8, 1, -1);
        nLocal5 = sub_00000001443E6750((unsigned char*)pArg3, nArg4, 0, nLocal8, 1, -1);
        if (nLocal4 >= nLocal1 && nLocal5 <= nLocal2)
        {
            ++pArg2->n8790;
            return 1;
        }
        nLocal4 = sub_00000001443E6750((unsigned char*)pArg5, nArg4, nLocal8, 0, -1, 1);
        nLocal5 = sub_00000001443E6750((unsigned char*)pArg3, nArg4, nLocal8, 0, -1, 1);
        if (nLocal4 >= nLocal1 && nLocal5 <= nLocal2)
        {
            ++pArg2->n8790;
            return 1;
        }
        nLocal4 = sub_00000001443E6750((unsigned char*)pArg5, nArg4, nLocal8, nLocal8, -1, -1);
        nLocal5 = sub_00000001443E6750((unsigned char*)pArg3, nArg4, nLocal8, nLocal8, -1, -1);
        if (nLocal4 >= nLocal1 && nLocal5 <= nLocal2)
        {
            ++pArg2->n8790;
            return 1;
        }
        return 0;
    }
    return 0;
}
