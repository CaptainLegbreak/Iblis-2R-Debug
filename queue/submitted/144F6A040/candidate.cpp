// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144F6E4C0;
struct Object_144F6E530;
struct Object_144F6A040;
struct Object_144F6A040_1;
struct Object_144F6A040
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned long long n20;             // 0x20
};
struct Object_144F6A040_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    unsigned long long n20;             // 0x20
};

extern void* g_000000014B89BA58;   // 0x000000014B89BA58
extern void* g_000000014B89BA60;   // 0x000000014B89BA60
void sub_0000000144F6E3F0();   // 0x0000000144F6E3F0
void sub_0000000144F6E440();   // 0x0000000144F6E440
void sub_0000000144F6E490(void*, void*);   // 0x0000000144F6E490
void sub_0000000144F6E4C0(Object_144F6E4C0*, void*);   // 0x0000000144F6E4C0
void sub_0000000144F6E530(Object_144F6E530*);   // 0x0000000144F6E530

// 0x0000000144F6A040
void sub_0000000144F6A040(void* pArg1)
{
    sub_0000000144F6E3F0();
    Object_144F6A040* pLocal1 = (Object_144F6A040*)((char*)pArg1 - 16);
    g_000000014B89BA58 = (void*)((char*)g_000000014B89BA58 - (char*)pLocal1->p00);
    Object_144F6A040_1* pLocal2 = (Object_144F6A040_1*)((char*)pLocal1 + -(long long)pLocal1->p08);
    if (!pLocal2->p00)
    {
        pLocal2->n20 += (unsigned long long)pLocal1->p00;
        pLocal1 = (Object_144F6A040*)((char*)pLocal2 + pLocal2->n20);
        pLocal1->p08 = (void*)pLocal2->n20;
    }
    else
    {
        pLocal2 = (Object_144F6A040_1*)pLocal1;
        sub_0000000144F6E4C0((Object_144F6E4C0*)pLocal2, pLocal1->p00);
    }
    pLocal1 = (Object_144F6A040*)((char*)pLocal2 + pLocal2->n20);
    if (!pLocal1->p00)
    {
        pLocal2->n20 += pLocal1->n20;
        sub_0000000144F6E530((Object_144F6E530*)pLocal1);
        pLocal1 = (Object_144F6A040*)((char*)pLocal2 + pLocal2->n20);
        pLocal1->p08 = (void*)pLocal2->n20;
    }
    if (!pLocal2->p08 && pLocal1->p00 == (void*)1 && (void*)((char*)g_000000014B89BA60 - pLocal2->n20) > (void*)((unsigned long long)((long long)g_000000014B89BA58 * 3) / 2))
    {
        g_000000014B89BA60 = (char*)g_000000014B89BA60 - pLocal2->n20;
        sub_0000000144F6E530((Object_144F6E530*)pLocal2);
        sub_0000000144F6E490(pLocal2, (void*)(pLocal2->n20 + 16));
    }
    sub_0000000144F6E440();
}
