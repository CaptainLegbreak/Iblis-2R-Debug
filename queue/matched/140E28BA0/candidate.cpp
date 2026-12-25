// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140E28BA0;
struct Object_140E28BA0_1;
struct Object_140E28BA0_2;
struct Object_140E28BA0_3;
struct Object_140E28BA0_3
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E28BA0_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* _unk0x28[2];
};
struct Object_140E28BA0_1
{
    Object_140E28BA0_3* p00;                // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    Object_140E28BA0* p18;                  // 0x18
};
struct Object_140E28BA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
};

void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
void* sub_0000000140BF07A0(void*);   // 0x0000000140BF07A0
void* sub_0000000140E29DC0(void*, void*);   // 0x0000000140E29DC0
void* sub_0000000140E29E20(void*, void*);   // 0x0000000140E29E20

// 0x0000000140E28BA0
int sub_0000000140E28BA0(Object_140E28BA0_1* pArg1, void* pArg2)
{
    Object_140E28BA0* pLocal1 = pArg1->p18;
    Object_140E28BA0_2 tLocal2;
    memset(&tLocal2, 0, 48);
    tLocal2.p00 = pArg1->p08;
    tLocal2.p08 = pArg2;
    tLocal2.n10 = pLocal1->n00;
    tLocal2.n14 = pLocal1->n04;
    tLocal2.n18 = pLocal1->n08;
    void* pLocal3 = &pLocal1->n10;
    tLocal2.n1C = *(int*)sub_0000000140E29E20(pLocal3, nullptr);
    void* pLocal4 = &pLocal1->n28;
    tLocal2.n20 = *(int*)sub_0000000140E29DC0(pLocal4, nullptr);
    tLocal2.n24 = pLocal1->n0C;
    void* pLocal5 = sub_0000000140BF07A0(&tLocal2);
    for (int nLocal6 = 1; nLocal6 < 6; ++nLocal6)
    {
        void* pLocal7;
        if (*(int*)(pLocal7 = &pLocal1->n10, sub_0000000140E29E20(pLocal7, (void*)(long long)nLocal6)) != -1)
        {
            void* pLocal8 = &pLocal1->n28;
            int nLocal9 = *(int*)sub_0000000140E29DC0(pLocal8, (void*)(long long)nLocal6);
            void* pLocal10 = &pLocal1->n10;
            int nLocal11 = *(int*)sub_0000000140E29E20(pLocal10, (void*)(long long)nLocal6);
            unsigned char nLocal12 = pArg1->p00->n106;
            StatListSetStat(nLocal12, pLocal5, nLocal11, nLocal9, 0);
        }
    }
    return 1;
}
