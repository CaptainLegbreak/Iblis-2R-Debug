// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141962830;
struct sub_000000014033A950_Object;
struct Object_141962830
{
    void* _unk0x00[4];
};

extern char g_000000014ADD9B98[];   // 0x000000014ADD9B98
extern char g_000000014ADD9BA0[];   // 0x000000014ADD9BA0
extern int g_000000014ADD9BC0;   // 0x000000014ADD9BC0
extern char g_000000014ADD9BC4[];   // 0x000000014ADD9BC4
extern char g_000000014ADD9BF0[];   // 0x000000014ADD9BF0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001419662E0(void*, void*, int);   // 0x00000001419662E0
void* sub_0000000141967210(void*);   // 0x0000000141967210
void sub_00000001419673E0(void*);   // 0x00000001419673E0
void* sub_0000000141967490(void*, void*);   // 0x0000000141967490
void sub_000000014378F8B0(void*);   // 0x000000014378F8B0

// 0x0000000141962830
void sub_0000000141962830()
{
    unsigned char nLocal1 = 1;
    sub_00000001419662E0(g_000000014ADD9BC4, &nLocal1, 0);
    sub_000000014378F8B0(g_000000014ADD9BF0);
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_000000014ADD9B98);
    Object_141962830 tLocal3;
    sub_0000000141967210(&tLocal3);
    sub_0000000141967490(g_000000014ADD9BA0, &tLocal3);
    sub_00000001419673E0(&tLocal3);
    g_000000014ADD9BC0 = 0;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
}
