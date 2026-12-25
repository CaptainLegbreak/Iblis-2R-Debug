// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434BEB70;
struct Object_1434BFE40;
struct Object_1434BFFC0;
struct Object_1434BEB70
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1434BFE40
{
    void* _unk0x00[18];
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void sub_0000000143427680(void*, void*, int);   // 0x0000000143427680
void sub_0000000143427F90(void*, int, void*);   // 0x0000000143427F90
void* sub_0000000143428080(void*, void*);   // 0x0000000143428080
void* sub_00000001434BFE40(Object_1434BFE40*);   // 0x00000001434BFE40
void sub_00000001434BFE80(void*);   // 0x00000001434BFE80
void* sub_00000001434BFF40(void*);   // 0x00000001434BFF40
int sub_00000001434BFF60(void*);   // 0x00000001434BFF60
void* sub_00000001434BFFC0(Object_1434BFFC0*, int, int);   // 0x00000001434BFFC0

// 0x00000001434BEB70
void sub_00000001434BEB70(Object_1434BEB70* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = sub_00000001433FEE50(pArg2);
    int nLocal2 = sub_00000001433FEE50(pArg3);
    int nLocal3 = 0;
    Object_1434BFE40 tLocal4;
    sub_00000001434BFE40(&tLocal4);
    Object_1434BFE40 tLocal5;
    sub_00000001434BFE40(&tLocal5);
    if (nLocal1 > sub_00000001434BFF60(&tLocal4) && !sub_00000001434BFFC0((Object_1434BFFC0*)(&tLocal4), nLocal1, 0))
    {
        sub_00000001434BFE80(&tLocal5);
        sub_00000001434BFE80(&tLocal4);
        return;
    }
    void** pLocal6 = (void**)sub_00000001434BFF40(&tLocal4);
    void** pLocal7 = &pLocal6[nLocal1];
    if (nLocal2 > sub_00000001434BFF60(&tLocal5) && !sub_00000001434BFFC0((Object_1434BFFC0*)(&tLocal5), nLocal2, 0))
    {
        sub_00000001434BFE80(&tLocal5);
        sub_00000001434BFE80(&tLocal4);
        return;
    }
    void** pLocal8 = (void**)sub_00000001434BFF40(&tLocal5);
    void** pLocal9 = &pLocal8[nLocal2];
    sub_0000000143428080(pArg2, pLocal6);
    sub_0000000143428080(pArg3, pLocal8);
    sub_0000000143427F90(pArg2, nLocal2 + nLocal1, pArg1->p10);
    while (pLocal8 < pLocal9 && pLocal6 < pLocal7)
    {
        if (*pLocal6 == *pLocal8)
        {
            int nLocal10 = nLocal3;
            ++nLocal3;
            void* pLocal11 = *pLocal8;
            ++pLocal8;
            sub_0000000143427680(pArg2, pLocal11, nLocal10);
            ++pLocal6;
        }
        else if (memcmp((const void*)pLocal6, (const void*)pLocal8, 8) < 0)
        {
            int nLocal12 = nLocal3;
            ++nLocal3;
            void* pLocal13 = *pLocal6;
            ++pLocal6;
            sub_0000000143427680(pArg2, pLocal13, nLocal12);
        }
        else
        {
            int nLocal14 = nLocal3;
            ++nLocal3;
            void* pLocal15 = *pLocal8;
            ++pLocal8;
            sub_0000000143427680(pArg2, pLocal15, nLocal14);
        }
    }
    while (pLocal6 < pLocal7)
    {
        int nLocal16 = nLocal3;
        ++nLocal3;
        void* pLocal17 = *pLocal6;
        ++pLocal6;
        sub_0000000143427680(pArg2, pLocal17, nLocal16);
    }
    while (pLocal8 < pLocal9)
    {
        int nLocal18 = nLocal3;
        ++nLocal3;
        void* pLocal19 = *pLocal8;
        ++pLocal8;
        sub_0000000143427680(pArg2, pLocal19, nLocal18);
    }
    sub_0000000143427F90(pArg2, nLocal3, pArg1->p10);
    sub_00000001434BFE80(&tLocal5);
    sub_00000001434BFE80(&tLocal4);
}
