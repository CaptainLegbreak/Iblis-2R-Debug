// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CFB90;
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};

extern char g_000000014B024740[];   // 0x000000014B024740
extern char g_000000014B024748[];   // 0x000000014B024748
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void sub_0000000142FD6030();   // 0x0000000142FD6030

// 0x0000000142FD56C0
void sub_0000000142FD56C0()
{
    sub_0000000142FD6030();
    void* pLocal1;
    sub_0000000142C86FC0(&pLocal1, nullptr);
    ((Object_1412CFB90*)g_000000014B024748)->operator=(&pLocal1);
    sub_00000001410668D0(&pLocal1);
    void* pLocal2;
    sub_0000000142C86FC0(&pLocal2, nullptr);
    ((Object_1412CFB90*)g_000000014B024740)->operator=(&pLocal2);
    sub_00000001410668D0(&pLocal2);
}
