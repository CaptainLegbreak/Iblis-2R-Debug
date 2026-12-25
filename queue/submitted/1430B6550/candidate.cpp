// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1430B6550;
struct Object_1430B6550
{
    void* _unk0x00[2];
};

extern char g_000000014B027A38[];   // 0x000000014B027A38
extern char g_000000014B027CA8[];   // 0x000000014B027CA8
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001430BC0B0(void*, void*);   // 0x00000001430BC0B0

// 0x00000001430B6550
void sub_00000001430B6550(void* pArg1)
{
    Object_1430B6550 tLocal1;
    sub_0000000140339D20(&tLocal1, g_000000014B027A38);
    sub_00000001430BC0B0(g_000000014B027CA8, &pArg1);
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal1));
}
