// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CFB90;
struct Object_142FD5760;
struct Object_142FD5760
{
    void* _unk0x00[2];
};
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};

extern char g_000000014B024748[];   // 0x000000014B024748
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7E0(void*);   // 0x000000014106F7E0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142CA16D0(void*, void*);   // 0x0000000142CA16D0

// 0x0000000142FD5760
void sub_0000000142FD5760(void* pArg1)
{
    if (sub_000000014106F7E0(sub_000000014106B4B0(pArg1)))
        sub_0000000142CA16D0(g_000000014B024748, pArg1);
    else
    {
        Object_142FD5760 tLocal1;
        sub_0000000142C86FC0(&tLocal1, nullptr);
        ((Object_1412CFB90*)g_000000014B024748)->operator=(&tLocal1);
        sub_00000001410668D0(&tLocal1);
    }
    sub_00000001410668D0(pArg1);
}
