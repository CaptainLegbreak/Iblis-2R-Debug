// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdio>

struct Object_141866A50;
struct Object_141866A50_1;
struct Object_141866A50_2;
struct Object_1418CC890;
struct Object_141866A50_2
{
    void* _unk0x00[66];
};
struct Object_141866A50_1
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                     // 0x1B0
};
struct Object_141866A50
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x56F];
    unsigned char n5F8;                     // 0x5F8
};
struct Object_1418CC890
{
    void sub_00000001418CC890(void*);   // 0x00000001418CC890
};

int sub_0000000140905B70(void*, void*, ...);   // 0x0000000140905B70
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
void* sub_0000000141824F90(void*, int);   // 0x0000000141824F90
int sub_000000014182F9A0(void*);   // 0x000000014182F9A0
float sub_0000000141864F90(void*, void*, void*);   // 0x0000000141864F90
void sub_0000000141866D50(void*, void*, int, unsigned short, void*);   // 0x0000000141866D50
void sub_0000000141867640(void*, void*, void*, void*);   // 0x0000000141867640
void* sub_0000000141872F80(void*);   // 0x0000000141872F80
void sub_0000000141873C80(void*);   // 0x0000000141873C80
void* sub_0000000141873CC0(void*, int);   // 0x0000000141873CC0
int sub_0000000141877790(void*);   // 0x0000000141877790
void* sub_00000001418CC660(void*, int);   // 0x00000001418CC660
int sub_0000000143AE7890(void*, void*, void*);   // 0x0000000143AE7890

// 0x0000000141866A50
void sub_0000000141866A50(void* pArg1, Object_141866A50* pArg2)
{
    void* pLocal1 = (void*)"DominoTree.dmp";
    FILE* pLocal2;
    sub_0000000143AE7890(&pLocal2, pLocal1, (void*)"w");
    if (!pLocal2)
    {
        sub_00000001417D4E40((void*)"ERROR: dmBody::DumpTree - file %s could not be opened for writing.\n", pLocal1);
        return;
    }
    int nLocal3 = sub_000000014182F9A0(&pArg2->n5F8);
    for (int nLocal4 = 0; nLocal4 < nLocal3; ++nLocal4)
    {
        void* pLocal5 = &pArg2->n5F8;
        ((Object_141866A50_1*)sub_0000000141824F90(pLocal5, nLocal4))->n1B0 = 0;
    }
    Object_141866A50_2 tLocal6;
    sub_0000000141872F80(&tLocal6);
    sub_0000000141864F90(pArg1, pArg2, &tLocal6);
    int nLocal7 = sub_0000000141877790(&tLocal6);
    sub_0000000140905B70(pLocal2, (void*)"bcPQTransform wxf;\n");
    sub_0000000140905B70(pLocal2, (void*)"wxf.q = bcQuatA_FromAxisAngle(bcVec4A_X, dmDeg2Rad(0.0f));\n");
    sub_0000000140905B70(pLocal2, (void*)"wxf.p = bcVec4A_Zero;\n");
    sub_0000000140905B70(pLocal2, (void*)"dmBodyId bodies[%d];\n", nLocal7);
    int nLocal8 = sub_000000014182F9A0(&pArg2->n5F8);
    void* pLocal9 = &pArg2->n88;
    int* pLocal10 = (int*)sub_00000001418CC660(pLocal9, (int)((long long)nLocal8 << 2));
    for (int nLocal11 = 0; nLocal11 < nLocal7; ++nLocal11)
    {
        pLocal10[**(int**)sub_0000000141873CC0(&tLocal6, nLocal11)] = nLocal11;
        sub_0000000140905B70(pLocal2, (void*)"{\n");
        void* pLocal12 = *(void**)sub_0000000141873CC0(&tLocal6, nLocal11);
        FILE* pLocal13 = pLocal2;
        sub_0000000141866D50(pLocal12, pArg2, nLocal11, 0xFFFF, pLocal13);
        sub_0000000140905B70(pLocal2, (void*)"}\n");
    }
    for (int nLocal14 = 0; nLocal14 < nLocal7; ++nLocal14)
    {
        void* pLocal15 = *(void**)sub_0000000141873CC0(&tLocal6, nLocal14);
        FILE* pLocal16 = pLocal2;
        sub_0000000141867640(pLocal15, pArg2, pLocal10, pLocal16);
    }
    Object_1418CC890* pLocal17 = (Object_1418CC890*)(&pArg2->n88);
    pLocal17->sub_00000001418CC890(pLocal10);
    fclose(pLocal2);
    sub_0000000141873C80(&tLocal6);
}
