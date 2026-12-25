// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409A6230;
struct Object_14090C530;
struct Object_14090C530_1;
struct Object_14090C530
{
    void* _unk0x00[3];
};
struct Object_14090C530_1
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};

extern char g_0000000145CBF368[];   // 0x0000000145CBF368
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001409A6230(unsigned char, Object_1409A6230*);   // 0x00000001409A6230

// 0x000000014090C530
void DungeonRemovePastLevels(unsigned char nArg1, void* pArg2)
{
    Object_14090C530 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145CBF368, 1);
    Object_14090C530_1* pLocal2 = (Object_14090C530_1*)pArg2;
    sub_00000001409A6230(nArg1, (Object_1409A6230*)pLocal2->p70);
    sub_000000014033AAB0(&tLocal1);
}
