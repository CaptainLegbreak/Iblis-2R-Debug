// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141154310;
struct Object_141154310_1;
struct sub_000000014033A950_Object;
struct Object_141154310_1
{
    void* _unk0x00[6];
};
struct Object_141154310
{
    char _unk0x00[0x20];
};

extern char g_000000014AA568C8[];   // 0x000000014AA568C8
extern char g_000000014AA569F0[];   // 0x000000014AA569F0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
bool sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
void* sub_0000000141237270(void*, void*);   // 0x0000000141237270
void* sub_0000000141262CB0(void*, void*, void*);   // 0x0000000141262CB0
void* sub_00000001412C0FA0(void*, void*, unsigned char);   // 0x00000001412C0FA0
void sub_00000001412C7960(void*);   // 0x00000001412C7960
void sub_00000001412C7B50(void*);   // 0x00000001412C7B50

// 0x0000000141154310
void sub_0000000141154310(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_000000014AA568C8);
    Object_141154310 tLocal2;
    void* pLocal3 = sub_00000001412C0FA0(&tLocal2, pArg2, nArg3);
    void* pLocal4 = pArg1;
    Object_141154310_1 tLocal5;
    sub_0000000141237270(g_000000014AA569F0, sub_0000000141262CB0(&tLocal5, pLocal4, pLocal3));
    sub_00000001412C7960(&tLocal5);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    sub_00000001412C7B50(pArg1);
}
