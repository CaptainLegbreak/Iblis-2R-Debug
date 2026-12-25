// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411407B0;
struct Object_1411407B0_1;
struct Object_1411407B0_2;
struct Object_1411407B0_3;
struct UnitTranslationLayer;
struct Object_1411407B0_3
{
    void* _unk0x00[2];
};
struct Object_1411407B0_2
{
    void* _unk0x00[2];
};
struct Object_1411407B0_1
{
    void* _unk0x00[6];
};
struct Object_1411407B0
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145E6ABDE;   // 0x0000000145E6ABDE
extern char g_0000000145E6E250[];   // 0x0000000145E6E250
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014122EE50(void*, void*);   // 0x000000014122EE50
void* sub_000000014129E430(void*, void*, unsigned char);   // 0x000000014129E430
void* sub_00000001412A24A0(void*, void*, void*);   // 0x00000001412A24A0
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001411407B0
void UpdateAnimationTransitions(UnitTranslationLayer* pArg1)
{
    Object_1411407B0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6E250, 1);
    void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1411407B0_1 tLocal3;
    void* pLocal4 = sub_000000014129E430(pLocal2, &tLocal3, g_0000000145E6ABDE);
    Object_1411407B0_2 tLocal5;
    Object_1411407B0_3 tLocal6;
    tLocal6 = *(Object_1411407B0_3*)sub_00000001412A24A0(&tLocal5, &pLocal2, pArg1);
    Object_1411407B0_3 tLocal7;
    tLocal7 = tLocal6;
    sub_000000014122EE50(pLocal4, &tLocal7);
    sub_000000014033AAB0(&tLocal1);
}
