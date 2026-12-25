// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140A65470;
struct UNIT;
struct Object_140A65470
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x10];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    int n50;                                // 0x50
    char _unk0x54[0x42];
    int n96;                                // 0x96
    int n9A;                                // 0x9A
    char _unk0x9E[0x2];
    int nA0;                                // 0xA0
};
#pragma pack(pop)

extern char g_0000000145CE18F0[];   // 0x0000000145CE18F0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140A65CD0(void*, int, int);   // 0x0000000140A65CD0
void sub_0000000140A66740(void*, void*, void*);   // 0x0000000140A66740
int sub_0000000140A679E0(void*, void*, unsigned char);   // 0x0000000140A679E0
void sub_0000000140A67F60(void*, float);   // 0x0000000140A67F60

// 0x0000000140A65470
void PathStepVisual(UNIT* pArg1, float fArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_140A65470 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145CE18F0, 1);
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
    if (!pLocal2 || !(pLocal2->n48 & 0x20) || pLocal2->n34 <= 0 || pLocal2->nA0 == 0 || pLocal2->n30 >= pLocal2->n34)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_0000000140A67F60(pLocal2, fArg2);
    if (pLocal2->n96 == 0 && pLocal2->n9A == 0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal3;
    sub_0000000140A679E0(pLocal2, &pLocal3, nArg4);
    sub_0000000140A66740(pLocal2, pLocal3, nullptr);
    if (nArg4 && pLocal2->n50 != 4 && pLocal2->n30 < pLocal2->n34)
        sub_0000000140A65CD0(pLocal2, nArg3, nArg3);
    sub_000000014033AAB0(&tLocal1);
}
