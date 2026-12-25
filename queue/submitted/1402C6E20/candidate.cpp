// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned char g_000000014AAC37E0;   // 0x000000014AAC37E0
extern int g_000000014AAC38B0;   // 0x000000014AAC38B0
extern void* g_000000014AAC38B8;   // 0x000000014AAC38B8
extern char g_000000014AAC38C0[];   // 0x000000014AAC38C0
int sub_000000014142FE10(void*);   // 0x000000014142FE10
void* sub_0000000141430210(void*, void*);   // 0x0000000141430210

// 0x00000001402C6E20
void* sub_00000001402C6E20()
{
    g_000000014AAC38B0 = sub_000000014142FE10(&g_000000014AAC37E0);
    g_000000014AAC38B8 = &g_000000014AAC37E0;
    return sub_0000000141430210(g_000000014AAC38C0, (void*)"2d_paletted_ps_main");
}
