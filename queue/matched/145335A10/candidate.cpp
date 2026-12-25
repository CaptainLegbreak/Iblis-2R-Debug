// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_145333280;
struct Interface_145335A10
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
extern void* g_000000014B89C080;   // 0x000000014B89C080
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
bool sub_00000001453354F0();   // 0x00000001453354F0

// 0x0000000145335A10
void sub_0000000145335A10()
{
    if (g_000000014B89C080 && sub_00000001453354F0())
    {
        sub_00000001417D5050((void*)"Core copy free'd on delay\n");
        ((Interface_145335A10*)g_000000014B89C070)->vf2(g_000000014B89C080);
        g_000000014B89C080 = 0;
    }
}
