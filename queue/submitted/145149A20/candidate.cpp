// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145149A20;
struct Object_145149A20_1;
struct Object_145149A20_2;
struct Object_145149A20_3;
struct Object_145149A20_3
{
    void* _unk0x00[4];
};
struct Object_145149A20_2
{
    void* _unk0x00[3];
};
struct Object_145149A20_1
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_145149A20
{
    Object_145149A20_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1DF];
    unsigned char n1E8;                     // 0x1E8
};

void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_00000001403C2FA0(void*, void*, void*);   // 0x00000001403C2FA0
void* sub_00000001404856B0(void*, void*);   // 0x00000001404856B0
bool sub_00000001451480D0(void*, void*);   // 0x00000001451480D0
void* sub_000000014514CBE0(void*, void*);   // 0x000000014514CBE0
void* sub_000000014514D6A0(void*, void*, void*);   // 0x000000014514D6A0

// 0x0000000145149A20
void* sub_0000000145149A20(void* pArg1, void* pArg2, long long nArg3, long long nArg4, Object_145149A20* pArg5)
{
    Object_145149A20* pLocal1 = pArg5;
    if (!pLocal1)
        return nullptr;
    void* pLocal2 = &pLocal1->p00->nB0;
    Object_145149A20_2 tLocal3;
    void* pLocal4 = sub_000000014514D6A0(pLocal2, &tLocal3, &pLocal1->n1E8);
    void* pLocal5 = &pLocal1->p00->nB0;
    Object_145149A20_3 tLocal6;
    void* pLocal7 = sub_000000014514CBE0(pLocal5, &tLocal6);
    if (sub_00000001451480D0(pLocal4, pLocal7))
        return nullptr;
    void* pLocal8 = &pLocal1->n08;
    nArg3 *= nArg4;
    void* pLocal9 = sub_000000014033EFC0(pLocal8);
    nArg3 = *(long long*)sub_00000001404856B0(&nArg3, &pLocal9);
    long long nLocal10 = nArg3;
    void* pLocal11 = sub_000000014033DF70(pLocal8);
    memcpy(pArg2, pLocal11, nLocal10);
    long long nLocal12 = (long long)sub_0000000140396240(pLocal8) + nArg3;
    void* pLocal13 = sub_0000000140396240(pLocal8);
    sub_00000001403C2FA0(pLocal8, pLocal13, (void*)nLocal12);
    return (void*)nArg3;
}
