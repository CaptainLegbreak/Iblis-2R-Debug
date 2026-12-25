// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UnitTranslationLayer;
struct Object_1413940C0;
struct Object_1413940C0_1;
struct Object_1413940C0_2;
struct Object_1413940C0
{
    void* _unk0x00[3];
};
struct Object_1413940C0_1
{
    Object_1413940C0_2* p00;            // 0x00
};
struct Object_1413940C0_2
{
    char _unk0x00[0x2D70];
    unsigned char n2D70;                // 0x2D70
};

extern char g_0000000145E6EA90[];   // 0x0000000145E6EA90
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014036B460(unsigned char);   // 0x000000014036B460
void ProcessPerUnitTransforms(UnitTranslationLayer*);   // 0x0000000141140030
void sub_00000001413A0370(void*);   // 0x00000001413A0370

// 0x00000001413940C0
unsigned char sub_00000001413940C0(Object_1413940C0_1* pArg1, unsigned char nArg2)
{
    Object_1413940C0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E6EA90, 1);
    ProcessPerUnitTransforms((UnitTranslationLayer*)pArg1->p00);
    if (pArg1->p00->n2D70 && sub_000000014036B460(0))
    {
        pArg1->p00->n2D70 = 0;
    }
    sub_00000001413A0370((void*)"");
    unsigned char nLocal2 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal2;
}
