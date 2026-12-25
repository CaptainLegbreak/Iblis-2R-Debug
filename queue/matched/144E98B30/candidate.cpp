// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144E98B30;
struct Object_144E98B30_1;
struct Object_144E98B30_1
{
    virtual void* Slot0(int);
};
struct Object_144E98B30
{
    virtual void* Slot0(int);
};

extern Object_144E98B30* g_000000014B89AB78;   // 0x000000014B89AB78
extern void* g_000000014B89AB80;   // 0x000000014B89AB80
extern Object_144E98B30_1* g_000000014B89ABA8;   // 0x000000014B89ABA8
void operator delete(void*, unsigned long long);   // 0x00000001437D55F0

// 0x0000000144E98B30
void sub_0000000144E98B30()
{
    Object_144E98B30* pLocal1 = g_000000014B89AB78;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    Object_144E98B30_1* pLocal3 = g_000000014B89ABA8;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = pLocal3->Slot0(1);
    else
        pLocal4 = nullptr;
    void* pLocal5 = g_000000014B89AB80;
    operator delete(pLocal5, 16);
}
