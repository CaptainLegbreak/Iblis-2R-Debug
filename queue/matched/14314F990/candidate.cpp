// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430D3800;
struct Object_143152CC0;
struct Object_14314F990;
struct Object_14314F990
{
    void* _unk0x00[77];
};

extern char g_000000014B045670[];   // 0x000000014B045670
extern char g_000000014B046280[];   // 0x000000014B046280
extern char g_000000014B05ACA0[];   // 0x000000014B05ACA0
extern char g_000000014B06F6C0[];   // 0x000000014B06F6C0
void sub_00000001430D3800(Object_1430D3800*);   // 0x00000001430D3800
void sub_0000000143152CC0(Object_143152CC0*);   // 0x0000000143152CC0
void sub_0000000143152D20(void*);   // 0x0000000143152D20

// 0x000000014314F990
void sub_000000014314F990(void* pArg1)
{
    sub_00000001430D3800((Object_1430D3800*)g_000000014B06F6C0);
    unsigned int nLocal1 = 0;
    for (; nLocal1 < 5; ++nLocal1)
    {
        sub_00000001430D3800((Object_1430D3800*)((Object_14314F990*)g_000000014B045670 + nLocal1));
    }
    sub_0000000143152D20(g_000000014B046280);
    sub_0000000143152CC0((Object_143152CC0*)g_000000014B05ACA0);
}
