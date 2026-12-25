// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430D3800;
struct Object_142D6B410;
struct Object_142D6B410_1;
struct Object_142D6B410
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};
struct Object_142D6B410_1
{
    long long _unk0x00[387];
};

extern char g_000000014B0199C0[];   // 0x000000014B0199C0
// iblis: differs only its bytes are used here
extern void* g_000000014B01C550;   // 0x000000014B01C550
extern void* g_000000014B01C560;   // 0x000000014B01C560
extern char g_000000014B01C570[];   // 0x000000014B01C570
extern char g_000000014B01C590[];   // 0x000000014B01C590
void sub_0000000142D6FEE0(void*);   // 0x0000000142D6FEE0
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001430D3800(Object_1430D3800*);   // 0x00000001430D3800

// 0x0000000142D6B410
void sub_0000000142D6B410(Object_142D6B410* pArg1)
{
    sub_00000001430D3800((Object_1430D3800*)g_000000014B01C590);
    void* pLocal1 = &pArg1->n348;
    sub_0000000142EC00B0(pLocal1, g_000000014B01C550);
    g_000000014B01C550 = 0;
    void* pLocal2 = &pArg1->n348;
    sub_0000000142EC00B0(pLocal2, g_000000014B01C560);
    g_000000014B01C560 = 0;
    int nLocal3 = 0;
    for (; (unsigned int)nLocal3 < 3; ++nLocal3)
    {
        void* pLocal4 = &pArg1->n348;
        sub_0000000142EC00B0(pLocal4, (void*)((long long*)g_000000014B01C570)[nLocal3]);
        ((long long*)g_000000014B01C570)[nLocal3] = 0;
    }
    int nLocal5 = 0;
    for (; (unsigned int)nLocal5 < 3; ++nLocal5)
    {
        sub_0000000142D6FEE0((Object_142D6B410_1*)g_000000014B0199C0 + nLocal5);
    }
}
