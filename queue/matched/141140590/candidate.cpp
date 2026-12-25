// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141140590;
struct Object_141140590_1;
struct Object_141140590_2;
struct Object_141140590_3;
struct UnitTranslationLayer;
struct Object_141140590_3
{
    void* _unk0x00[2];
};
struct Object_141140590_2
{
    void* _unk0x00[2];
};
struct Object_141140590_1
{
    void* _unk0x00[8];
};
struct Object_141140590
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145E6ABDE;   // 0x0000000145E6ABDE
extern char g_0000000145E6E1D8[];   // 0x0000000145E6E1D8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014122E3C0(void*, void*);   // 0x000000014122E3C0
void* sub_000000014129D4B0(void*, void*, unsigned char);   // 0x000000014129D4B0
void* sub_00000001412A1480(void*, void*, void*);   // 0x00000001412A1480
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141140590
void UpdateTraversalAnimation(UnitTranslationLayer* pArg1)
{
    Object_141140590 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6E1D8, 1);
    void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
    Object_141140590_1 tLocal3;
    void* pLocal4 = sub_000000014129D4B0(pLocal2, &tLocal3, g_0000000145E6ABDE);
    Object_141140590_2 tLocal5;
    Object_141140590_3 tLocal6;
    tLocal6 = *(Object_141140590_3*)sub_00000001412A1480(&tLocal5, &pLocal2, pArg1);
    Object_141140590_3 tLocal7;
    tLocal7 = tLocal6;
    sub_000000014122E3C0(pLocal4, &tLocal7);
    sub_000000014033AAB0(&tLocal1);
}
