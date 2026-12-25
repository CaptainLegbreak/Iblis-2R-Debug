// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;

extern char g_000000014B027A30[];   // 0x000000014B027A30
extern char g_000000014B027CE0[];   // 0x000000014B027CE0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001430BA7B0(void*, void*);   // 0x00000001430BA7B0

// 0x00000001430B6F80
void* sub_00000001430B6F80(void* pArg1)
{
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_000000014B027A30);
    void* pLocal1 = sub_00000001430BA7B0(g_000000014B027CE0, &pArg1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    return pLocal1;
}
