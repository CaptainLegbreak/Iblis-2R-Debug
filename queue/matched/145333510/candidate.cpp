// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145333280;
struct Object_145333280
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
extern void* g_000000014B89C088;   // 0x000000014B89C088
extern unsigned int g_000000014B89C0BC;   // 0x000000014B89C0BC
extern unsigned char g_000000014B89C0C0;   // 0x000000014B89C0C0
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
void sub_0000000145334AF0(unsigned char, int);   // 0x0000000145334AF0

// 0x0000000145333510
void sub_0000000145333510()
{
    int nLocal1 = 100;
    ++g_000000014B89C0BC;
    if (g_000000014B89C0BC >= 100)
    {
        g_000000014B89C0BC = 0;
        if (!g_000000014B89C0C0 && !g_000000014B89C070->Slot5(g_000000014B89C088))
        {
            sub_00000001417D5050((void*)"Core thread is dead!\n");
            sub_0000000145334AF0(3, 0);
            g_000000014B89C0C0 = 1;
        }
    }
}
