// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141140650;
struct Object_141140650_1;
struct Object_141140650_2;
struct Object_141140650
{
    void* _unk0x00[2];
};
struct Object_141140650_1
{
    void* _unk0x00[7];
};
struct Object_141140650_2
{
    unsigned char n00;                  // 0x00
};

extern unsigned char g_0000000145E6ABDE;   // 0x0000000145E6ABDE
extern char g_0000000145E6E200[];   // 0x0000000145E6E200
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014122F190(void*, unsigned char);   // 0x000000014122F190
void* sub_000000014129E100(void*, void*, unsigned char);   // 0x000000014129E100
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

namespace UnitTranslationLayer {
// 0x0000000141140650
void UpdateFidgetAnimation(void* pArg1)
{
    Object_141140650 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6E200, 1);
    void* pLocal2 = sub_00000001416F7360(EntitySystem::GetInstance());
    Object_141140650_2 tLocal6 = {};
    Object_141140650_1 tLocal4;
    void* pLocal3 = sub_000000014129E100(pLocal2, &tLocal4, g_0000000145E6ABDE);
    unsigned char nLocal5 = tLocal6.n00;
    sub_000000014122F190(pLocal3, nLocal5);
    sub_000000014033AAB0(&tLocal1);
}
}
