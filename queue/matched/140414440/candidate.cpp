// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140414440;
struct Object_140414440_1;
struct Object_140414440_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
};
struct Object_140414440
{
    unsigned int an00[1];                   // 0x00
    char _unk0x04[0x18C];
};

void* sub_0000000140414030(void*, void*);   // 0x0000000140414030
void* sub_00000001404201F0(void*);   // 0x00000001404201F0
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0
int sub_00000001419FA850(void*, void*, int);   // 0x00000001419FA850
int sub_00000001419FA980(void*, void*, int, void*);   // 0x00000001419FA980
int sub_00000001419FAAF0(void*, void*, int, void*);   // 0x00000001419FAAF0

// 0x0000000140414440
void sub_0000000140414440(Object_140414440_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140414030(pArg2, pArg3);
    Object_140414440 tLocal2 = {};
    unsigned int nLocal3 = sub_00000001419FAAF0(pLocal1, &tLocal2, 400, nullptr);
    if ((unsigned long long)nLocal3 != 400)
    {
        memset(&tLocal2, 0, 400);
        nLocal3 = sub_00000001419FA850(pLocal1, &tLocal2, 400);
    }
    unsigned int nLocal4 = 0;
    unsigned int nLocal5 = tLocal2.an00[pArg1->n00];
    unsigned int nLocal6 = (unsigned int)sub_00000001419FA7D0(pLocal1);
    if (nLocal5 != 0)
    {
        while (nLocal5 != 0)
        {
            nLocal4 = nLocal5;
            sub_00000001419FAAF0(pLocal1, &nLocal5, 4, (void*)(unsigned long long)nLocal5);
        }
        sub_00000001419FA980(pLocal1, &nLocal6, 4, (void*)(unsigned long long)nLocal4);
    }
    else
        tLocal2.an00[pArg1->n00] = nLocal6;
    sub_00000001419FA980(pLocal1, &tLocal2, 400, nullptr);
    unsigned int nLocal7 = nLocal6;
    nLocal6 = 0;
    nLocal7 += sub_00000001419FA980(pLocal1, &nLocal6, 4, (void*)(unsigned long long)nLocal7);
    nLocal7 += sub_00000001419FA980(pLocal1, &pArg1->n00, 4, (void*)(unsigned long long)nLocal7);
    nLocal7 += sub_00000001419FA980(pLocal1, &pArg1->n04, 4, (void*)(unsigned long long)nLocal7);
    nLocal7 += sub_00000001419FA980(pLocal1, &pArg1->n08, 4, (void*)(unsigned long long)nLocal7);
    nLocal7 += sub_00000001419FA980(pLocal1, &pArg1->n0C, 4, (void*)(unsigned long long)nLocal7);
    nLocal7 += sub_00000001419FA980(pLocal1, &pArg1->n10, 4, (void*)(unsigned long long)nLocal7);
    nLocal7 += sub_00000001419FA980(pLocal1, &pArg1->n14, 4, (void*)(unsigned long long)nLocal7);
    nLocal7 += sub_00000001419FA980(pLocal1, &pArg1->n18, 4, (void*)(unsigned long long)nLocal7);
    if (pArg1->n0C != 0)
    {
        int nLocal8 = pArg1->n0C;
        void* pLocal9 = sub_00000001404201F0(&pArg1->n20);
        nLocal7 += sub_00000001419FA980(pLocal1, pLocal9, nLocal8, (void*)(unsigned long long)nLocal7);
    }
    if (pArg1->n10 != 0)
    {
        int nLocal10 = pArg1->n10;
        void* pLocal11 = sub_00000001404201F0(&pArg1->n38);
        nLocal7 += sub_00000001419FA980(pLocal1, pLocal11, nLocal10, (void*)(unsigned long long)nLocal7);
    }
    if (pArg1->n14 != 0)
    {
        int nLocal12 = pArg1->n14;
        void* pLocal13 = sub_00000001404201F0(&pArg1->n50);
        nLocal7 += sub_00000001419FA980(pLocal1, pLocal13, nLocal12, (void*)(unsigned long long)nLocal7);
    }
    if (pArg1->n18 != 0)
    {
        int nLocal14 = pArg1->n18;
        void* pLocal15 = sub_00000001404201F0(&pArg1->n68);
        nLocal7 += sub_00000001419FA980(pLocal1, pLocal15, nLocal14, (void*)(unsigned long long)nLocal7);
    }
}
