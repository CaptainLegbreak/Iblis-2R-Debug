// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443E6CE0_1;
struct Object_1443E6EE0;
struct Object_1443E6EE0_1;
struct Object_1443E6EE0_2;
struct Object_1443E6EE0_3;
struct Object_1443E6EE0_4;
struct Object_1443E6EE0_5;
struct Object_1443E6EE0_6;
struct Object_1443E6EE0_7;
struct Object_1443E6EE0
{
    char _unk0x00[0x1080];
    unsigned char n1080;                // 0x1080
    char _unk0x1081[0xF0B];
    int n1F8C;                          // 0x1F8C
    char _unk0x1F90[0x3D4];
    int n2364;                          // 0x2364
    int n2368;                          // 0x2368
    char _unk0x236C[0x3C];
    void* p23A8;                        // 0x23A8
    char _unk0x23B0[0x8];
    void* p23B8;                        // 0x23B8
    void* p23C0;                        // 0x23C0
};
struct Object_1443E6EE0_1
{
    void* _unk0x00[5];
};
struct Object_1443E6EE0_2
{
    char _unk0x00[0xE80];
    int nE80;                           // 0xE80
    char _unk0xE84[0x24];
    void* pEA8;                         // 0xEA8
    char _unk0xEB0[0x50];
    void* pF00;                         // 0xF00
    int nF08;                           // 0xF08
    int nF0C;                           // 0xF0C
};
struct Object_1443E6EE0_3
{
    void* _unk0x00[5];
};
struct Object_1443E6EE0_4
{
    void* _unk0x00[50];
};
struct Object_1443E6EE0_5
{
    char _unk0x00[0xC];
    int a0C[1];
};
struct Object_1443E6EE0_6
{
    int n00;                            // 0x00
};
struct Object_1443E6EE0_7
{
    int n00;                            // 0x00
};

int sub_00000001443E36F0(void*, int);   // 0x00000001443E36F0
int sub_00000001443E3790(void*, int, int);   // 0x00000001443E3790
void sub_00000001443E60A0(void*, void*);   // 0x00000001443E60A0
int sub_00000001443E6CE0(Object_1443E6CE0_1*, int, int*, int*, int*, int*);   // 0x00000001443E6CE0

// 0x00000001443E6EE0
int sub_00000001443E6EE0(Object_1443E6EE0* pArg1, Object_1443E6EE0_7* pArg2, Object_1443E6EE0_6* pArg3)
{
    Object_1443E6EE0_2* pLocal2 = (Object_1443E6EE0_2*)(&pArg1->n1080);
    int nLocal3 = ((int*)((Object_1443E6EE0_1*)pArg1->p23A8 + pLocal2->nF0C))[4];
    int nLocal4 = 0;
    sub_00000001443E60A0(pLocal2, (char*)((char*)pLocal2->pEA8 - (long long)pLocal2->nE80) + 16);
    void* pLocal5 = pArg1->p23C0;
    int nLocal6 = 0;
    for (; nLocal6 < 16; ++nLocal6)
    {
        Object_1443E6EE0_5* pLocal7 = (Object_1443E6EE0_5*)pLocal2->pF00;
        int nLocal8 = pLocal2->nF08;
        if (!pArg1->n1F8C)
        {
            int nLocal9 = sub_00000001443E3790(pLocal7, nLocal6, nLocal8);
            int nLocal10 = sub_00000001443E36F0(pLocal7, nLocal6);
            pLocal5 = (Object_1443E6EE0_3*)(&((Object_1443E6EE0_4*)pArg1->p23B8)[nLocal9]) + nLocal10;
        }
        int nLocal12;
        int nLocal11;
        int nLocal13;
        sub_00000001443E6CE0((Object_1443E6CE0_1*)pArg1, nLocal6, &nLocal11, (int*)pLocal5, &nLocal12, &nLocal13);
        nLocal3 += nLocal12;
        nLocal4 += nLocal13;
        pLocal7->a0C[nLocal6] = nLocal11;
        if (nLocal4 > pArg3->n00)
        {
            break;
        }
    }
    pArg2->n00 = nLocal3;
    int nLocal1;
    if (nLocal6 == 16)
    {
        pArg3->n00 = nLocal4;
        nLocal1 = (nLocal3 * pArg1->n2368 + 128 >> 8) + pArg1->n2364 * nLocal4;
    }
    else
    {
        pArg3->n00 = 0x7FFFFFFF;
        nLocal1 = 0x7FFFFFFF;
    }
    return nLocal1;
}
