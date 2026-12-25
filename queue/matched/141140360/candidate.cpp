// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141140360;
struct Object_141140360_1;
struct Object_141140360_2;
struct Object_14122F360_Arg2;
struct UNIT;
struct UnitTranslationLayer;
struct Object_14122F360_Arg2
{
    char _unk0x00[0x10];
};
struct Object_141140360_2
{
    void* _unk0x00[2];
};
struct Object_141140360_1
{
    void* _unk0x00[2];
};
struct Object_141140360
{
    void* _unk0x00[2];
};

extern char g_0000000145E6ED48[];   // 0x0000000145E6ED48
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_000000014039D3B0(UNIT*);   // 0x000000014039D3B0
void* sub_0000000140488E00(int);   // 0x0000000140488E00
void sub_000000014114A1E0(void*, void*, void*);   // 0x000000014114A1E0
void sub_000000014122F360(void*, Object_14122F360_Arg2);   // 0x000000014122F360
void* sub_000000014129CDA0(void*, void*);   // 0x000000014129CDA0
void* sub_00000001412A3170(void*, void*, void*);   // 0x00000001412A3170
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7410(void*);   // 0x00000001416F7410

// 0x0000000141140360
void UpdateSelectionHighlight(UnitTranslationLayer* pArg1)
{
    Object_141140360 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6ED48, 1);
    void* pLocal2 = sub_00000001416F7410(sub_00000001416F7130());
    void* pLocal3;
    void* pLocal4 = sub_000000014129CDA0(pLocal2, &pLocal3);
    Object_141140360_1 tLocal5;
    Object_141140360_2 tLocal6;
    tLocal6 = *(Object_141140360_2*)sub_00000001412A3170(&tLocal5, &pLocal2, pArg1);
    sub_000000014122F360(pLocal4, *(Object_14122F360_Arg2*)(&tLocal6));
    int nLocal7 = sub_0000000140367E00();
    void* pLocal8 = sub_0000000140488E00(nLocal7);
    if (pLocal8 && sub_000000014039D3B0((UNIT*)pLocal8))
        sub_000000014114A1E0(pArg1, pLocal8, pLocal2);
    sub_000000014033AAB0(&tLocal1);
}
