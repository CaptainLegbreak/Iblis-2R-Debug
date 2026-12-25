// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145333280;
struct Interface_1453331E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(void*, int);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
extern unsigned char g_000000014B89C07A;   // 0x000000014B89C07A
extern void* g_000000014B89C088;   // 0x000000014B89C088
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
void sub_0000000145333910(void*);   // 0x0000000145333910

// 0x00000001453331E0
int sub_00000001453331E0(void* pArg1)
{
    sub_00000001417D5050((void*)"WardenClient %d.%d started (Built %s %s)\n", 1, 27, (void*)"Mar  3 2026", (void*)"15:51:47");
    if (!pArg1)
    {
        return 1;
    }
    g_000000014B89C070 = (Object_145333280*)pArg1;
    g_000000014B89C07A = 1;
    g_000000014B89C088 = ((Interface_1453331E0*)pArg1)->vf3((void*)sub_0000000145333910, 0);
    if (!g_000000014B89C088)
    {
        return 7;
    }
    return 0;
}
