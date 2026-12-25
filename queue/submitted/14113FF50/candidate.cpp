// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14113FF50;
struct Object_14113FF50_1;
struct Object_14113FF50_2;
struct Object_14113FF50_3;
struct Object_14113FF50_4;
struct Object_14113FF50_5;
struct UnitTranslationLayer;
struct Object_14113FF50_5
{
    void* _unk0x00[2];
};
struct Object_14113FF50_4
{
    void* _unk0x00[2];
};
struct Object_14113FF50_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14113FF50_2
{
    unsigned char n00;                      // 0x00
};
struct Object_14113FF50_1
{
    void* _unk0x00[2];
};
struct Object_14113FF50
{
    void* _unk0x00[4];
};

extern unsigned char g_0000000145E6ABDE;   // 0x0000000145E6ABDE
extern char g_0000000145E6E7A0[];   // 0x0000000145E6E7A0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014122D130(void*, void*);   // 0x000000014122D130
void* sub_0000000141254530(void*, void*, unsigned char);   // 0x0000000141254530
void sub_0000000141274270(void*, unsigned char, unsigned char);   // 0x0000000141274270
void* sub_000000014129F590(void*, void*, void*);   // 0x000000014129F590
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014113FF50
void ProcessPerUnitReinstancing(UnitTranslationLayer* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_14113FF50 tLocal2;
    sub_0000000141254530(pLocal1, &tLocal2, g_0000000145E6ABDE);
    Object_14113FF50_1 tLocal3;
    sub_000000014033A3B0(&tLocal3, g_0000000145E6E7A0, 1);
    Object_14113FF50_2 tLocal4 = {};
    Object_14113FF50_3 tLocal5 = {};
    sub_0000000141274270(&tLocal2, tLocal5.n00, tLocal4.n00);
    sub_000000014033AAB0(&tLocal3);
    Object_14113FF50_4 tLocal6;
    Object_14113FF50_5 tLocal7;
    tLocal7 = *(Object_14113FF50_5*)sub_000000014129F590(&tLocal6, &pLocal1, pArg1);
    sub_000000014122D130(&tLocal2, &tLocal7);
}
