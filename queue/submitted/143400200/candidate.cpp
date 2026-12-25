// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143400200;
struct Object_143400200
{
    virtual void* Slot0(int);
};

extern void* g_000000014B079950;   // 0x000000014B079950
extern Object_143400200* g_000000014B079958;   // 0x000000014B079958
extern char g_000000014B079960[];   // 0x000000014B079960
extern char g_000000014B079968[];   // 0x000000014B079968
void* sub_00000001434014B0(void*, unsigned int);   // 0x00000001434014B0
void sub_0000000143403270(void*);   // 0x0000000143403270

// 0x0000000143400200
bool sub_0000000143400200()
{
    void* pLocal1 = g_000000014B079950;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = sub_00000001434014B0(pLocal1, 1);
    else
        pLocal2 = nullptr;
    g_000000014B079950 = nullptr;
    Object_143400200* pLocal3 = g_000000014B079958;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = pLocal3->Slot0(1);
    else
        pLocal4 = nullptr;
    g_000000014B079958 = nullptr;
    sub_0000000143403270(g_000000014B079960);
    sub_0000000143403270(g_000000014B079968);
    return true;
}
