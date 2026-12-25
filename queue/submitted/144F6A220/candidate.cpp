// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F6E4C0_1;
struct Object_144F6E530;
struct Object_144F6A220;
struct Object_144F6A220
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    long long n20;                      // 0x20
};

extern Object_144F6E4C0_1* g_000000014B89BA50;   // 0x000000014B89BA50
extern void* g_000000014B89BA60;   // 0x000000014B89BA60
void sub_0000000144F6E3F0();   // 0x0000000144F6E3F0
void sub_0000000144F6E440();   // 0x0000000144F6E440
void sub_0000000144F6E490(void*, void*);   // 0x0000000144F6E490
void sub_0000000144F6E530(Object_144F6E530*);   // 0x0000000144F6E530

// 0x0000000144F6A220
void sub_0000000144F6A220()
{
    sub_0000000144F6E3F0();
    Object_144F6A220* pLocal1 = (Object_144F6A220*)g_000000014B89BA50;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1->p10;
        if (!pLocal1->p08 && *(long long*)((char*)pLocal1 + pLocal1->n20) == 1)
        {
            g_000000014B89BA60 = (char*)g_000000014B89BA60 - pLocal1->n20;
            sub_0000000144F6E530((Object_144F6E530*)pLocal1);
            sub_0000000144F6E490(pLocal1, (void*)(pLocal1->n20 + 16));
        }
        pLocal1 = (Object_144F6A220*)pLocal2;
    }
    do
    {
    } while (false);
    sub_0000000144F6E440();
}
