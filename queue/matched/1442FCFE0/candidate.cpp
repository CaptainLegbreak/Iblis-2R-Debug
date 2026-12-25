// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442FCFE0;
struct Object_1442FCFE0_1;
struct Object_1442FCFE0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1442FCFE0
{
    char _unk0x00[0x1CC40];
    int n1CC40;                             // 0x1CC40
    int n1CC44;                             // 0x1CC44
    char _unk0x1CC48[0xE8];
    void* p1CD30;                           // 0x1CD30
    char _unk0x1CD38[0x432C];
    int n21064;                             // 0x21064
    char _unk0x21068[0x4020];
    void* ap25088[1];                       // 0x25088
};

void sub_00000001442FC740(void*, int, int, int);   // 0x00000001442FC740
void* sub_00000001443EBDF0(void*, unsigned int, int);   // 0x00000001443EBDF0
int sub_00000001443EBF20(void*);   // 0x00000001443EBF20

// 0x00000001442FCFE0
void sub_00000001442FCFE0(Object_1442FCFE0* pArg1, int nArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = pArg1->n1CC40;
    int nLocal9 = pArg1->n1CC44;
    int nLocal10 = pArg1->n21064;
    nLocal2 = nArg2;
    nLocal3 = sub_00000001443EBF20(pArg1->p1CD30) - (nLocal2 + 1);
    switch (nLocal9)
    {
    case 1:
        nLocal4 = nLocal2;
        if (nLocal4 >= nLocal10)
            nLocal4 = nLocal10 - 1;
        nLocal6 = nLocal4 + 1;
        break;
    case 2:
        nLocal5 = nLocal3;
        if (nLocal5 >= nLocal10)
            nLocal5 = nLocal10 - 1;
        nLocal6 = nLocal5 + 1;
        break;
    case 3:
    default:
        nLocal5 = nLocal3;
        nLocal4 = nLocal2;
        if (nLocal5 > nLocal4)
            nLocal5 = nLocal4;
        if (nLocal4 > nLocal5)
            nLocal4 = nLocal5;
        if (nLocal5 > (nLocal10 - 1) / 2)
            nLocal5 = (nLocal10 - 1) / 2;
        if (nLocal4 > nLocal10 / 2)
            nLocal4 = nLocal10 / 2;
        nLocal6 = nLocal4 + nLocal5 + 1;
    }
    nLocal7 = nArg2 + nLocal5;
    memset(pArg1->ap25088, 0, (long long)nLocal10 << 3);
    nLocal1 = 0;
    for (; nLocal1 < nLocal6; ++nLocal1)
    {
        int nLocal11 = nLocal7 - nLocal1;
        Object_1442FCFE0_1* pLocal12 = (Object_1442FCFE0_1*)sub_00000001443EBDF0(pArg1->p1CD30, nLocal11, 1);
        pArg1->ap25088[nLocal6 - 1 - nLocal1] = &pLocal12->n00;
    }
    sub_00000001442FC740(pArg1, nLocal6, nLocal4, nLocal8);
}
