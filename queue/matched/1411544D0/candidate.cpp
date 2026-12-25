// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411544D0;
struct Object_1411544D0_1;
struct Object_1411544D0_2;
struct sub_000000014033A950_Object;
struct Object_1411544D0_2
{
    char _unk0x00[0x30];
};
struct Object_1411544D0_1
{
    char _unk0x00[0x20];
};
struct Object_1411544D0
{
    char _unk0x00[0x10];
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

extern char g_000000014AA568C8[];   // 0x000000014AA568C8
extern char g_000000014AA569F0[];   // 0x000000014AA569F0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000141237270(void*, void*);   // 0x0000000141237270
void* sub_0000000141262CB0(void*, void*, void*);   // 0x0000000141262CB0
void* sub_00000001412C0F30(void*, void*, void*);   // 0x00000001412C0F30
void sub_00000001412C7960(void*);   // 0x00000001412C7960
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50

// 0x00000001411544D0
void sub_00000001411544D0(void* pArg1, void* pArg2, Object_1411544D0* pArg3)
{
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, g_000000014AA568C8);
    Object_1411544D0 tLocal2;
    tLocal2 = *pArg3;
    Object_1411544D0_1 tLocal3;
    void* pLocal4 = sub_00000001412C0F30(&tLocal3, pArg2, &tLocal2);
    void* pLocal5 = pArg1;
    Object_1411544D0_2 tLocal6;
    sub_0000000141237270(g_000000014AA569F0, sub_0000000141262CB0(&tLocal6, pLocal5, pLocal4));
    sub_00000001412C7960(&tLocal6);
    sub_000000014033A950(&tLocal1);
    sub_00000001412C7B50(pArg1);
}
