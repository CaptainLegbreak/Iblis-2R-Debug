// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14349CC30;
struct Object_14349CC30_1;
struct Object_14349CC30_2;
struct Object_1434BBDA0;
struct Object_14349CC30_2
{
    int n00;                                // 0x00
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned int n10;                       // 0x10
    int n14;                                // 0x14
    unsigned int n18;                       // 0x18
    int n1C;                                // 0x1C
    unsigned int n20;                       // 0x20
    int n24;                                // 0x24
    unsigned int n28;                       // 0x28
    int n2C;                                // 0x2C
    unsigned int n30;                       // 0x30
    int n34;                                // 0x34
    unsigned int n38;                       // 0x38
    int n3C;                                // 0x3C
    unsigned int n40;                       // 0x40
    int n44;                                // 0x44
    unsigned char n48;                      // 0x48
};
struct Object_14349CC30_1
{
    char _unk0x00[0x40];
};
struct Object_14349CC30
{
    char _unk0x00[0x10];
    int* p10;                               // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    char _unk0x28[0x38];
    Object_1434BBDA0* p60;                  // 0x60
    char _unk0x68[0x8];
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
};

int sub_00000001433D8730(void*, void*, int, void*);   // 0x00000001433D8730
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
int Length(void*);   // 0x00000001433DE010
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_00000001434279F0(void*, int);   // 0x00000001434279F0
int sub_000000014349D180(int);   // 0x000000014349D180
char sub_000000014349D7B0(int);   // 0x000000014349D7B0
void sub_00000001434B7C30(void*, void*);   // 0x00000001434B7C30
int sub_00000001434BBDA0(Object_1434BBDA0*);   // 0x00000001434BBDA0
int sub_00000001434BBDC0(void*);   // 0x00000001434BBDC0
int sub_00000001434BBE20(void*, void*);   // 0x00000001434BBE20
int sub_00000001434BCB10(void*);   // 0x00000001434BCB10
void sub_00000001434BCBA0(void*, void*);   // 0x00000001434BCBA0
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x000000014349CC30
void* sub_000000014349CC30(Object_14349CC30* pArg1)
{
    if (sub_000000014349D7B0(*pArg1->p10))
        return nullptr;
    Object_14349CC30_1 tLocal1;
    sub_00000001434B7C30(&tLocal1, pArg1->p20);
    unsigned int nLocal2 = sub_000000014349D180(96);
    int nLocal3 = sub_000000014349D180(sub_00000001434BCB10(pArg1->p70));
    int nLocal4 = sub_000000014349D180(sub_00000001434BCB10(pArg1->p78));
    int nLocal5 = sub_000000014349D180(sub_00000001434BCB10(pArg1->p80));
    int nLocal6 = sub_000000014349D180(sub_00000001434BCB10(pArg1->p88));
    int nLocal7 = sub_000000014349D180(sub_00000001434BBDC0(pArg1->p60));
    int nLocal8 = sub_000000014349D180((int)((long long)sub_00000001433FEE50(pArg1->p90) << 2));
    int nLocal9 = sub_000000014349D180((int)((long long)(Length(&tLocal1) + 1) << 1));
    int nLocal10 = nLocal2 + nLocal3 + nLocal4 + nLocal5 + nLocal6 + nLocal8 + nLocal7 + nLocal9;
    Object_14349CC30_2* pLocal11 = (Object_14349CC30_2*)sub_000000014533DA20((void*)(long long)nLocal10);
    if (!pLocal11)
    {
        *pArg1->p10 = 7;
        void* pLocal12 = nullptr;
        sub_00000001433DA3A0(&tLocal1);
        return pLocal12;
    }
    memset(pLocal11, 0, nLocal10);
    pLocal11->n00 = 0xB1A0;
    pLocal11->an04[0] = 3;
    pLocal11->an04[1] = 1;
    pLocal11->an04[2] = 0;
    pLocal11->an04[3] = 0;
    pLocal11->n08 = nLocal10;
    pLocal11->n0C = sub_00000001434BBDA0(pArg1->p60);
    pLocal11->n10 = nLocal2;
    pLocal11->n14 = nLocal3;
    pLocal11->n18 = pLocal11->n10 + nLocal3;
    pLocal11->n1C = nLocal4;
    pLocal11->n20 = pLocal11->n18 + nLocal4;
    pLocal11->n24 = nLocal5;
    pLocal11->n28 = pLocal11->n20 + nLocal5;
    pLocal11->n2C = nLocal6;
    pLocal11->n30 = pLocal11->n28 + nLocal6;
    pLocal11->n34 = sub_00000001434BBDC0(pArg1->p60);
    pLocal11->n40 = pLocal11->n30 + nLocal7;
    pLocal11->n44 = nLocal8;
    pLocal11->n38 = pLocal11->n40 + nLocal8;
    pLocal11->n3C = (int)((long long)Length(&tLocal1) << 1);
    memset(&pLocal11->n48, 0, 24);
    void* pLocal13 = pArg1->p70;
    sub_00000001434BCBA0(pLocal13, (void*)((long long)pLocal11 + (unsigned long long)pLocal11->n10));
    void* pLocal14 = pArg1->p78;
    sub_00000001434BCBA0(pLocal14, (void*)((long long)pLocal11 + (unsigned long long)pLocal11->n18));
    void* pLocal15 = pArg1->p80;
    sub_00000001434BCBA0(pLocal15, (void*)((long long)pLocal11 + (unsigned long long)pLocal11->n20));
    void* pLocal16 = pArg1->p88;
    sub_00000001434BCBA0(pLocal16, (void*)((long long)pLocal11 + (unsigned long long)pLocal11->n28));
    Object_1434BBDA0* pLocal17 = pArg1->p60;
    sub_00000001434BBE20(pLocal17, (void*)((long long)pLocal11 + (unsigned long long)pLocal11->n30));
    int* pLocal18 = (int*)((long long)pLocal11 + (unsigned long long)pLocal11->n40);
    for (int nLocal19 = 0; nLocal19 < sub_00000001433FEE50(pArg1->p90); ++nLocal19)
    {
        void* pLocal20 = pArg1->p90;
        pLocal18[nLocal19] = (int)sub_00000001434279F0(pLocal20, nLocal19);
    }
    sub_00000001433D8730(&tLocal1, (void*)((long long)pLocal11 + (unsigned long long)pLocal11->n38), nLocal9 / 2 + 1, pArg1->p10);
    Object_14349CC30_2* pLocal21 = pLocal11;
    sub_00000001433DA3A0(&tLocal1);
    return pLocal21;
}
