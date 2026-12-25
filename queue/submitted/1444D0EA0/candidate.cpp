// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D0EA0;
struct Object_1444D0EA0_1;
struct Object_1444D0EA0_2;
struct Object_1444D0EA0_3;
struct Object_1444D0EA0_4;
struct Object_1444D0EA0_4
{
    char _unk0x00[0x30];
    double ad30[1];                         // 0x30
    char _unk0x38[0x70];
    int anA8[1];                            // 0xA8
    char _unk0xAC[0x14];
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    char _unk0xD0[0x68];
    int n138;                               // 0x138
    int n13C;                               // 0x13C
};
struct Object_1444D0EA0_3
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
    char _unk0x10[0x620];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x317];
};
struct Object_1444D0EA0_2
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
    char _unk0x94[0x2C];
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    char _unk0xD0[0x48];
    int n118;                               // 0x118
    char _unk0x11C[0xC];
    void* p128;                             // 0x128
};
struct Object_1444D0EA0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x89017];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x2F];
    double adB1E58[1];                      // 0xB1E58
    char _unk0xB1E60[0x58];
    int nB1EB8;                             // 0xB1EB8
    char _unk0xB1EBC[0x14];
    int anB1ED0[1];                         // 0xB1ED0
    char _unk0xB1ED4[0x6C];
    int nB1F40;                             // 0xB1F40
    char _unk0xB1F44[0x1C];
    int nB1F60;                             // 0xB1F60
    int nB1F64;                             // 0xB1F64
    char _unk0xB1F68[0xEAC];
    int nB2E14;                             // 0xB2E14
    unsigned char nB2E18;                   // 0xB2E18
};
struct Object_1444D0EA0
{
    char _unk0x00[0x354];
    int n354;                               // 0x354
    char _unk0x358[0x18];
    int n370;                               // 0x370
    char _unk0x374[0x41B8];
    int n452C;                              // 0x452C
};

double sub_00000001444CD8E0(int, int);   // 0x00000001444CD8E0

// 0x00000001444D0EA0
int sub_00000001444D0EA0(Object_1444D0EA0_1* pArg1, int nArg2, int* pArg3)
{
    Object_1444D0EA0* pLocal1 = (Object_1444D0EA0*)(&pArg1->n28E10);
    Object_1444D0EA0_2* pLocal2 = (Object_1444D0EA0_2*)(&pArg1->nB1E28);
    int nLocal3 = (pLocal2->n118 >> 2) * 3;
    int nLocal4 = pLocal2->n90 * 10;
    if (pLocal1->n370 < nLocal3 && nArg2 > nLocal4)
    {
        double dLocal5 = pArg1->adB1E58[0];
        int nLocal6 = pArg1->nB1EB8;
        *pArg3 = pArg1->nB1F40;
        pArg1->anB1ED0[1] = *pArg3;
        pLocal2->pC0 = pLocal2->p128;
        pLocal2->pC8 = pLocal2->p128;
        pArg1->nB1F60 = 0;
        pArg1->nB1F64 = 0;
        int nLocal7 = (int)((unsigned long long)((long long)nLocal6 << 9) / (long long)pLocal1->n354);
        double dLocal8 = sub_00000001444CD8E0(*pArg3, pLocal1->n452C);
        int nLocal9 = 0x1B7740;
        nLocal9 += (int)((double)nLocal9 * dLocal8) >> 12;
        double dLocal10 = (double)nLocal7 * dLocal8 / (double)nLocal9;
        if (dLocal10 > dLocal5)
        {
            dLocal5 = dLocal10 > 2.0 * dLocal5 ? 2.0 * dLocal5 : dLocal10;
            if (dLocal5 > 50.0)
                dLocal5 = 50.0;
            pArg1->adB1E58[0] = dLocal5;
        }
        if (pArg1->nB2E14 != 0)
        {
            int nLocal11 = 0;
            Object_1444D0EA0_3* pLocal12 = (Object_1444D0EA0_3*)(&pArg1->nB2E18);
            nLocal11 = 0;
            for (; nLocal11 < pLocal12->n0C; ++nLocal11)
            {
                int nLocal13 = pLocal12->n00 * pLocal12->n0C + nLocal11;
                Object_1444D0EA0_4* pLocal14 = (Object_1444D0EA0_4*)(&(&pLocal12[nLocal13] + 1)->n630);
                Object_1444D0EA0_4* pLocal15 = pLocal14;
                pLocal15->anA8[1] = *pArg3;
                pLocal15->pC0 = pLocal2->p128;
                pLocal15->pC8 = pLocal2->p128;
                pLocal15->n138 = 0;
                pLocal15->n13C = 0;
                pLocal15->ad30[0] = dLocal5;
            }
        }
        return 1;
    }
    else
        return 0;
}
