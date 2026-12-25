// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141140AC0;
struct Object_141140AC0_1;
struct Object_141140AC0_2;
struct Object_141140AC0_3;
struct Object_141140AC0_4;
struct Object_141140AC0_5;
struct Object_141140AC0_6;
struct Object_141140AC0_7;
struct Object_141140AC0_8;
struct Object_14122CEA0_Arg2;
struct UnitTranslationLayer;
struct Object_14122CEA0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_141140AC0_8
{
    void* _unk0x00[2];
};
struct Object_141140AC0_7
{
    void* _unk0x00[2];
};
struct Object_141140AC0_6
{
    void* _unk0x00[5];
};
struct Object_141140AC0_5
{
    unsigned char n00;                      // 0x00
};
struct Object_141140AC0_4
{
    void* _unk0x00[7];
};
struct Object_141140AC0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_141140AC0_2
{
    void* _unk0x00[6];
};
struct Object_141140AC0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_141140AC0
{
    void* _unk0x00[2];
};

extern char g_0000000145E6E340[];   // 0x0000000145E6E340
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014122CEA0(void*, Object_14122CEA0_Arg2);   // 0x000000014122CEA0
void sub_000000014122D460(void*, void*);   // 0x000000014122D460
void sub_000000014122D7F0(void*, void*);   // 0x000000014122D7F0
void* sub_000000014129D630(void*, void*, unsigned char);   // 0x000000014129D630
void* sub_000000014129D6B0(void*, void*, unsigned char);   // 0x000000014129D6B0
void* sub_000000014129D750(void*, void*, unsigned char);   // 0x000000014129D750
void* sub_000000014129F120(void*, void*, void*);   // 0x000000014129F120
void* sub_000000014129FB70(void*, void*);   // 0x000000014129FB70
void* sub_000000014129FD30(void*, void*);   // 0x000000014129FD30
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141140AC0
void UpdateVFXOverlays(UnitTranslationLayer* pArg1)
{
    Object_141140AC0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6E340, 1);
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_141140AC0_1 tLocal3 = {};
    Object_141140AC0_2 tLocal4;
    void* pLocal5 = sub_000000014129D6B0(pLocal2, &tLocal4, tLocal3.n00);
    void* pLocal6;
    void* pLocal7 = *(void**)sub_000000014129FD30(&pLocal6, pArg1);
    sub_000000014122D7F0(pLocal5, pLocal7);
    Object_141140AC0_3 tLocal8 = {};
    Object_141140AC0_4 tLocal9;
    void* pLocal10 = sub_000000014129D750(pLocal2, &tLocal9, tLocal8.n00);
    void* pLocal11;
    void* pLocal12 = *(void**)sub_000000014129FB70(&pLocal11, pArg1);
    sub_000000014122D460(pLocal10, pLocal12);
    Object_141140AC0_5 tLocal13 = {};
    Object_141140AC0_6 tLocal14;
    void* pLocal15 = sub_000000014129D630(pLocal2, &tLocal14, tLocal13.n00);
    Object_141140AC0_7 tLocal16;
    Object_141140AC0_8 tLocal17;
    tLocal17 = *(Object_141140AC0_8*)sub_000000014129F120(&tLocal16, pArg1, &pLocal2);
    sub_000000014122CEA0(pLocal15, *(Object_14122CEA0_Arg2*)(&tLocal17));
    sub_000000014033AAB0(&tLocal1);
}
