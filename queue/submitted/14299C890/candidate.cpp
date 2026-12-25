// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14299C890;
struct Object_14299C890_1;
struct Object_14299C890_2;
#pragma pack(push, 1)
struct Object_14299C890
{
    char _unk0x00[0x4];
    void* p04;                          // 0x04
    float f0C;                          // 0x0C
    char _unk0x10[0x4];
    void* p14;                          // 0x14
    char _unk0x1C[0xC];
    float f28;                          // 0x28
    char _unk0x2C[0x4];
    float f30;                          // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
    float f40;                          // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
    float f70;                          // 0x70
    float f74;                          // 0x74
    float f78;                          // 0x78
    char _unk0x7C[0x4];
    float f80;                          // 0x80
    char _unk0x84[0x14];
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    float fA8;                          // 0xA8
};
#pragma pack(pop)
struct Object_14299C890_1
{
    void* p00;                          // 0x00
};
struct Object_14299C890_2
{
    long long _unk0x00[1];
};

void* sub_000000014299F920(void*, void*, float);   // 0x000000014299F920
float sub_00000001429A03E0(float);   // 0x00000001429A03E0
void* sub_00000001429A0400(void*, void*);   // 0x00000001429A0400

// 0x000000014299C890
void sub_000000014299C890(Object_14299C890* pArg1, float fArg2)
{
    void* pLocal2;
    void* pLocal1;
    *(Object_14299C890_2*)&pArg1->p04 = *(Object_14299C890_2*)&((Object_14299C890_1*)sub_00000001429A0400(&pLocal1, sub_000000014299F920(&pLocal2, &pArg1->p04, fArg2)))->p00;
    pArg1->f0C = sub_00000001429A03E0(pArg1->f0C * fArg2);
    void* pLocal3;
    void* pLocal4;
    *(Object_14299C890_2*)&pArg1->p14 = *(Object_14299C890_2*)&((Object_14299C890_1*)sub_00000001429A0400(&pLocal3, sub_000000014299F920(&pLocal4, &pArg1->p14, fArg2)))->p00;
    pArg1->f28 = sub_00000001429A03E0(pArg1->f28 * fArg2);
    pArg1->f30 = sub_00000001429A03E0(pArg1->f30 * fArg2);
    void* pLocal6;
    void* pLocal5;
    *(Object_14299C890_2*)&pArg1->p38 = *(Object_14299C890_2*)&((Object_14299C890_1*)sub_00000001429A0400(&pLocal5, sub_000000014299F920(&pLocal6, &pArg1->p38, fArg2)))->p00;
    pArg1->f40 = sub_00000001429A03E0(pArg1->f40 * fArg2);
    void* pLocal8;
    void* pLocal7;
    *(Object_14299C890_2*)&pArg1->p48 = *(Object_14299C890_2*)&((Object_14299C890_1*)sub_00000001429A0400(&pLocal7, sub_000000014299F920(&pLocal8, &pArg1->p48, fArg2)))->p00;
    void* pLocal10;
    void* pLocal9;
    *(Object_14299C890_2*)&pArg1->p50 = *(Object_14299C890_2*)&((Object_14299C890_1*)sub_00000001429A0400(&pLocal9, sub_000000014299F920(&pLocal10, &pArg1->p50, fArg2)))->p00;
    void* pLocal11;
    void* pLocal12;
    *(Object_14299C890_2*)&pArg1->p58 = *(Object_14299C890_2*)&((Object_14299C890_1*)sub_00000001429A0400(&pLocal11, sub_000000014299F920(&pLocal12, &pArg1->p58, fArg2)))->p00;
    pArg1->f60 = sub_00000001429A03E0(pArg1->f60 * fArg2);
    pArg1->f64 = sub_00000001429A03E0(pArg1->f64 * fArg2);
    pArg1->f68 = sub_00000001429A03E0(pArg1->f68 * fArg2);
    pArg1->f6C = sub_00000001429A03E0(pArg1->f6C * fArg2);
    pArg1->f70 = sub_00000001429A03E0(pArg1->f70 * fArg2);
    pArg1->f74 = sub_00000001429A03E0(pArg1->f74 * fArg2);
    pArg1->f78 = sub_00000001429A03E0(pArg1->f78 * fArg2);
    if (pArg1->f80 != 3.402823466e+38f)
    {
        pArg1->f80 = sub_00000001429A03E0(pArg1->f80 * fArg2);
    }
    void* pLocal13;
    void* pLocal14;
    *(Object_14299C890_2*)&pArg1->p98 = *(Object_14299C890_2*)&((Object_14299C890_1*)sub_00000001429A0400(&pLocal13, sub_000000014299F920(&pLocal14, &pArg1->p98, fArg2)))->p00;
    void* pLocal16;
    void* pLocal15;
    *(Object_14299C890_2*)&pArg1->pA0 = *(Object_14299C890_2*)&((Object_14299C890_1*)sub_00000001429A0400(&pLocal15, sub_000000014299F920(&pLocal16, &pArg1->pA0, fArg2)))->p00;
    pArg1->fA8 = sub_00000001429A03E0(pArg1->fA8 * fArg2);
}
