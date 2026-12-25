// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LevelTranslationLayer;
struct Object_1410A9970;
struct Object_1410A9970_1;
struct Object_1410A9970_2;
struct Object_1410A9970_2
{
    void* _unk0x00[2];
};
struct Object_1410A9970_1
{
    void* _unk0x00[2];
};
struct Object_1410A9970
{
    void* _unk0x00[2];
};
struct LevelTranslationLayer
{
    char _unk0x00[0x2B0];
    unsigned char n2B0;                     // 0x2B0
};

extern char g_0000000145E135B8[];   // 0x0000000145E135B8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001410EADE0(void*, void*, void*);   // 0x00000001410EADE0
void* sub_00000001411004E0(void*, void*, void*);   // 0x00000001411004E0
void* sub_0000000141124BB0(void*);   // 0x0000000141124BB0
void* sub_0000000141128750(void*);   // 0x0000000141128750

// 0x00000001410A9970
bool IsBiomeReferenced(LevelTranslationLayer* pArg1, void* pArg2)
{
    Object_1410A9970 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145E135B8, 1);
    Object_1410A9970_1 tLocal2;
    Object_1410A9970_2 tLocal3;
    tLocal3 = *(Object_1410A9970_2*)sub_00000001411004E0(&tLocal2, pArg1, &pArg2);
    Object_1410A9970_2 tLocal4;
    tLocal4 = tLocal3;
    void* pLocal5 = sub_0000000141128750(&pArg1->n2B0);
    void* pLocal6 = sub_0000000141124BB0(&pArg1->n2B0);
    Object_1410A9970_2 tLocal7;
    tLocal7 = tLocal4;
    void* pLocal8 = sub_00000001410EADE0(pLocal6, pLocal5, &tLocal7);
    if (pLocal8 != sub_0000000141128750(&pArg1->n2B0))
    {
        bool bLocal9 = true;
        sub_000000014033AAB0(&tLocal1);
        return bLocal9;
    }
    bool bLocal10 = false;
    sub_000000014033AAB0(&tLocal1);
    return bLocal10;
}
