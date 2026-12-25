// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14139C670;
struct Object_14139C670_1;
struct Object_14139C670
{
    void* _unk0x00[3];
};
struct Object_14139C670_1
{
    void* p00;                          // 0x00
};

extern char g_0000000145E6E9C0[];   // 0x0000000145E6E9C0
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
namespace UnitTranslationLayer { 
void ProcessPerUnitWork(void*);   // 0x0000000141140100
}
void sub_00000001413A0370(void*);   // 0x00000001413A0370

// 0x000000014139C670
unsigned char sub_000000014139C670(Object_14139C670_1* pArg1, unsigned char nArg2)
{
    Object_14139C670 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6E9C0, 1);
    UnitTranslationLayer::ProcessPerUnitWork(pArg1->p00);
    sub_00000001413A0370((void*)"");
    unsigned char nLocal2 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal2;
}
