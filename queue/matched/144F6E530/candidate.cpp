// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F6E530;
struct Object_144F6E530_1;
struct Object_144F6E530_2;
struct Object_144F6E530
{
    char _unk0x00[0x10];
    Object_144F6E530_1* p10;            // 0x10
    Object_144F6E530_2* p18;            // 0x18
};
struct Object_144F6E530_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_144F6E530_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

extern void* g_000000014B89BA50;   // 0x000000014B89BA50

// 0x0000000144F6E530
void sub_0000000144F6E530(Object_144F6E530* pArg1)
{
    if (pArg1->p10)
    {
        pArg1->p10->p18 = pArg1->p18;
    }
    if (pArg1->p18)
    {
        pArg1->p18->p10 = pArg1->p10;
        return;
    }
    do
    {
    } while (false);
    g_000000014B89BA50 = pArg1->p10;
}
