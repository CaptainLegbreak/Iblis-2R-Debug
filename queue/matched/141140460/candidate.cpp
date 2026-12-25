// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141140460;
struct Object_141140460_1;
struct Object_141140460_2;
struct Object_141140460_3;
struct UnitTranslationLayer;
struct Object_141140460_3
{
    void* _unk0x00[2];
};
struct Object_141140460_2
{
    void* _unk0x00[2];
};
struct Object_141140460_1
{
    void* _unk0x00[6];
};
struct Object_141140460
{
    void* _unk0x00[2];
};

extern char g_0000000145E6ED70[];   // 0x0000000145E6ED70
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014122C8E0(void*, void*);   // 0x000000014122C8E0
void* sub_000000014129DE10(void*, void*);   // 0x000000014129DE10
void* sub_000000014129E760(void*, void*, void*);   // 0x000000014129E760
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7410(void*);   // 0x00000001416F7410

// 0x0000000141140460
void UpdateWeapons(UnitTranslationLayer* pArg1)
{
    Object_141140460 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6ED70, 1);
    void* pLocal2 = sub_00000001416F7410(sub_00000001416F7130());
    Object_141140460_1 tLocal3;
    void* pLocal4 = sub_000000014129DE10(pLocal2, &tLocal3);
    Object_141140460_2 tLocal5;
    Object_141140460_3 tLocal6;
    tLocal6 = *(Object_141140460_3*)sub_000000014129E760(&tLocal5, pArg1, &pLocal2);
    Object_141140460_3 tLocal7;
    tLocal7 = tLocal6;
    sub_000000014122C8E0(pLocal4, &tLocal7);
    sub_000000014033AAB0(&tLocal1);
}
