// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141140030;
struct Object_141140030_1;
struct Object_141140030_2;
struct Object_141140030_3;
struct UnitTranslationLayer;
struct Object_141140030_3
{
    void* _unk0x00[2];
};
struct Object_141140030_2
{
    void* _unk0x00[2];
};
struct Object_141140030_1
{
    void* _unk0x00[6];
};
struct Object_141140030
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145E6ABDE;   // 0x0000000145E6ABDE
extern char g_0000000145E6E7F0[];   // 0x0000000145E6E7F0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sHandleUninitializedMountPoints(void*);   // 0x0000000141155710
void sub_0000000141155790(void*);   // 0x0000000141155790
void sub_000000014122E800(void*, void*);   // 0x000000014122E800
void* sub_000000014129DAA0(void*, void*, unsigned char);   // 0x000000014129DAA0
void* sub_00000001412A1A10(void*, void*, void*);   // 0x00000001412A1A10
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7410(void*);   // 0x00000001416F7410

// 0x0000000141140030
void ProcessPerUnitTransforms(UnitTranslationLayer* pArg1)
{
    Object_141140030 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6E7F0, 1);
    void* pLocal2 = sub_00000001416F7410(sub_00000001416F7130());
    Object_141140030_1 tLocal3;
    void* pLocal4 = sub_000000014129DAA0(pLocal2, &tLocal3, g_0000000145E6ABDE);
    Object_141140030_2 tLocal5;
    Object_141140030_3 tLocal6;
    tLocal6 = *(Object_141140030_3*)sub_00000001412A1A10(&tLocal5, &pLocal2, pArg1);
    Object_141140030_3 tLocal7;
    tLocal7 = tLocal6;
    sub_000000014122E800(pLocal4, &tLocal7);
    sHandleUninitializedMountPoints(pLocal2);
    sub_0000000141155790(pLocal2);
    sub_000000014033AAB0(&tLocal1);
}
