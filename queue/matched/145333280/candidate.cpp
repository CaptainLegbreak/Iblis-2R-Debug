// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145333280;
struct Object_145333280
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
    virtual void Slot3();
    virtual void Slot4(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
extern unsigned char g_000000014B89C078;   // 0x000000014B89C078
extern unsigned char g_000000014B89C079;   // 0x000000014B89C079
extern unsigned char g_000000014B89C07A;   // 0x000000014B89C07A
extern void* g_000000014B89C088;   // 0x000000014B89C088
extern char g_000000014B89C090[];   // 0x000000014B89C090
extern char g_000000014B89C0A0[];   // 0x000000014B89C0A0
void* sub_00000001453346F0(void*);   // 0x00000001453346F0

// 0x0000000145333280
void sub_0000000145333280()
{
    if (g_000000014B89C088)
    {
        g_000000014B89C079 = 1;
        g_000000014B89C078 = 1;
        g_000000014B89C070->Slot4(g_000000014B89C088);
    }
    void* pLocal1 = nullptr;
    while (pLocal1 = sub_00000001453346F0(g_000000014B89C0A0))
    {
        g_000000014B89C070->Slot2(pLocal1);
    }
    while (pLocal1 = sub_00000001453346F0(g_000000014B89C090))
    {
        g_000000014B89C070->Slot2(pLocal1);
    }
    g_000000014B89C07A = 0;
}
