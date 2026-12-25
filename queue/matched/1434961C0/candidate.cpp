// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434961C0;
struct Object_1434961C0_1;
struct Object_1434961C0_2;
struct Object_1434961C0_2
{
    virtual void* Slot0(int);
};
struct Object_1434961C0_1
{
    virtual void* Slot0(int);
};
struct Object_1434961C0
{
    virtual void* Slot0(int);
};

extern void* g_000000014B07A0A8;   // 0x000000014B07A0A8
extern char g_000000014B07A0B0[];   // 0x000000014B07A0B0
extern Object_1434961C0_2* g_000000014B07A0B8;   // 0x000000014B07A0B8
extern Object_1434961C0* g_000000014B07A0C0;   // 0x000000014B07A0C0
extern Object_1434961C0_1* g_000000014B07A0C8;   // 0x000000014B07A0C8
void sub_0000000143403270(void*);   // 0x0000000143403270
void sub_0000000145343840(void*);   // 0x0000000145343840

// 0x00000001434961C0
bool sub_00000001434961C0()
{
    if (g_000000014B07A0A8)
    {
        sub_0000000145343840(g_000000014B07A0A8);
        g_000000014B07A0A8 = nullptr;
    }
    Object_1434961C0* pLocal1 = g_000000014B07A0C0;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    g_000000014B07A0C0 = nullptr;
    Object_1434961C0_1* pLocal3 = g_000000014B07A0C8;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = pLocal3->Slot0(1);
    else
        pLocal4 = nullptr;
    g_000000014B07A0C8 = nullptr;
    Object_1434961C0_2* pLocal5 = g_000000014B07A0B8;
    void* pLocal6;
    if (pLocal5)
        pLocal6 = pLocal5->Slot0(1);
    else
        pLocal6 = nullptr;
    g_000000014B07A0B8 = nullptr;
    sub_0000000143403270(g_000000014B07A0B0);
    return true;
}
