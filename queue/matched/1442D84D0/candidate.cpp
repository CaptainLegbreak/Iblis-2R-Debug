// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442D8130_1;
struct Object_1443CF860;
struct Object_1442D84D0;
struct Object_1442D84D0_1;
struct Object_1442D84D0_2;
struct Object_1442D84D0_3;
struct Object_1442D84D0_4;
struct Object_1442D84D0_5;
struct Object_1442D84D0_6;
struct Object_1442D84D0_7;
struct Object_1442D84D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1003];
    int n1004;                          // 0x1004
    char _unk0x1008[0x18];
    void* p1020;                        // 0x1020
    void* p1028;                        // 0x1028
    char _unk0x1030[0x50];
    unsigned char n1080;                // 0x1080
    char _unk0x1081[0x12E3];
    int n2364;                          // 0x2364
    int n2368;                          // 0x2368
    char _unk0x236C[0x44];
    void* p23B0;                        // 0x23B0
};
struct Object_1442D84D0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1442D84D0_2
{
    char _unk0x00[0xE94];
    int nE94;                           // 0xE94
    char _unk0xE98[0x18];
    void* pEB0;                         // 0xEB0
    void* pEB8;                         // 0xEB8
    char _unk0xEC0[0x40];
    Object_1442D84D0_1* pF00;           // 0xF00
    char _unk0xF08[0x4];
    int nF0C;                           // 0xF0C
};
struct Object_1442D84D0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1442D84D0_4
{
    void* _unk0x00[5];
};
struct Object_1442D84D0_5
{
    int n00;                            // 0x00
};
struct Object_1442D84D0_6
{
    int n00;                            // 0x00
};
struct Object_1442D84D0_7
{
    int n00;                            // 0x00
};

extern void* g_000000014B8A1740;   // 0x000000014B8A1740
int sub_00000001442D8130(Object_1442D8130_1*);   // 0x00000001442D8130
void sub_00000001442F0630(void*);   // 0x00000001442F0630
void sub_00000001443B1730(void*, void*, void*, void*, void*, int, void*, void*, int);   // 0x00000001443B1730
void sub_00000001443CF860(Object_1443CF860*, void*, void*, int, void*, void*, int);   // 0x00000001443CF860
void sub_00000001443CF9B0(void*);   // 0x00000001443CF9B0

// 0x00000001442D84D0
void sub_00000001442D84D0(Object_1442D84D0* pArg1, Object_1442D84D0_6* pArg2, Object_1442D84D0_5* pArg3, Object_1442D84D0_7* pArg4)
{
    int nLocal1 = 0x7FFFFFFF;
    Object_1442D84D0_2* pLocal2 = (Object_1442D84D0_2*)(&pArg1->n1080);
    int nLocal3 = 0;
    int nLocal8;
    int nLocal9;
    int nLocal10;
    for (; nLocal3 <= 3; ++nLocal3)
    {
        pLocal2->pF00->n01 = *(unsigned char*)((char*)&nLocal3 + 0);
        sub_00000001443B1730(pLocal2, (char*)pLocal2->pEB0 - (long long)pLocal2->nE94, &((Object_1442D84D0_3*)((char*)pLocal2->pEB8 - (long long)pLocal2->nE94))->n00, (char*)pLocal2->pEB0 - 1, (char*)pLocal2->pEB8 - 1, pLocal2->nE94, &((char*)pLocal2)[256], &((char*)pLocal2)[320], 8);
        sub_00000001443CF860((Object_1443CF860*)(&pArg1->n00), pArg1->p1020, pArg1->p1028, pArg1->n1004, &((char*)pLocal2)[256], &((char*)pLocal2)[320], 8);
        sub_00000001443CF9B0(pArg1);
        sub_00000001442F0630(pArg1);
        int nLocal4 = sub_00000001442D8130((Object_1442D8130_1*)pArg1);
        int nLocal5 = nLocal4 + ((int*)(&((Object_1442D84D0_4*)pArg1->p23B0)[pLocal2->nF0C]))[pLocal2->pF00->n01];
        int nLocal6 = ((int (*)(void*))g_000000014B8A1740)(pArg1) / 4;
        int nLocal7 = (nLocal5 * pArg1->n2368 + 128 >> 8) + pArg1->n2364 * nLocal6;
        if (nLocal7 < nLocal1)
        {
            nLocal1 = nLocal7;
            nLocal8 = nLocal6;
            nLocal9 = nLocal5;
            pArg3->n00 = nLocal4;
            nLocal10 = nLocal3;
        }
    }
    pArg2->n00 = nLocal9;
    pArg4->n00 = nLocal8;
    pLocal2->pF00->n01 = *(unsigned char*)((char*)&nLocal10 + 0);
}
