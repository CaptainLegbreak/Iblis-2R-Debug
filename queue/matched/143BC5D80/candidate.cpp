// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BC5D80;
struct Object_143BC5D80
{
    void* _unk0x00[2];
};

extern void* g_000000014B12A420;   // 0x000000014B12A420
extern void* g_000000014B12A428;   // 0x000000014B12A428
void* sub_0000000143BC66B0(void*, void*);   // 0x0000000143BC66B0
void sub_0000000143BC6710(void*);   // 0x0000000143BC6710
void sub_0000000143BC69E0();   // 0x0000000143BC69E0
void sub_0000000143BC6F00(void*, void*);   // 0x0000000143BC6F00

// 0x0000000143BC5D80
void sub_0000000143BC5D80(void(*nArg1)())
{
    sub_0000000143BC69E0();
    Object_143BC5D80 tLocal1;
    sub_0000000143BC66B0(&tLocal1, g_000000014B12A428);
    sub_0000000143BC6F00(g_000000014B12A420, &nArg1);
    sub_0000000143BC6710(&tLocal1);
}
