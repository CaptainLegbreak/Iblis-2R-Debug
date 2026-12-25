// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14316DB60_1;
struct sub_000000014033A950_Object;
struct Object_143168B60;
struct Object_143168B60
{
    void* _unk0x00[2];
};

extern char g_000000014B078768[];   // 0x000000014B078768
extern char g_000000014B078770[];   // 0x000000014B078770
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014316DB60(Object_14316DB60_1*, void*);   // 0x000000014316DB60

// 0x0000000143168B60
void sub_0000000143168B60(void* pArg1)
{
    Object_143168B60 tLocal1;
    sub_0000000140339D20(&tLocal1, g_000000014B078768);
    sub_000000014316DB60((Object_14316DB60_1*)g_000000014B078770, pArg1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
