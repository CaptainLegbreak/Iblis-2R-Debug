// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F6E4C0;
struct Object_144F6E4C0_1;
struct Object_144F6E4C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_144F6E4C0_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern Object_144F6E4C0_1* g_000000014B89BA50;   // 0x000000014B89BA50

// 0x0000000144F6E4C0
void sub_0000000144F6E4C0(Object_144F6E4C0* pArg1, void* pArg2)
{
    pArg1->p00 = 0;
    pArg1->p20 = pArg2;
    pArg1->p10 = g_000000014B89BA50;
    pArg1->p18 = 0;
    if (g_000000014B89BA50)
    {
        g_000000014B89BA50->p18 = pArg1;
    }
    g_000000014B89BA50 = (Object_144F6E4C0_1*)pArg1;
}
