// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FBB600;
struct Object_144FBB600
{
    virtual void* Slot0(int);
};

extern char g_000000014B89BBD8[];   // 0x000000014B89BBD8
extern unsigned char g_000000014B89BC10;   // 0x000000014B89BC10
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void* sub_0000000145013A60(void*, void*);   // 0x0000000145013A60
void* sub_0000000145032C10(void*, void*);   // 0x0000000145032C10
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_0000000145126560();   // 0x0000000145126560

// 0x0000000144FBB600
void sub_0000000144FBB600(void* pArg1)
{
    if (g_000000014B89BC10)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(s_init)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\export.cpp", 460);
        sub_0000000144FEBC80();
    }
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\export.cpp", 461);
        sub_0000000144FEBC80();
    }
    Object_144FBB600* pLocal1 = *(Object_144FBB600**)sub_0000000145013A60(g_000000014B89BBD8, &pArg1);
    sub_0000000145032C10(g_000000014B89BBD8, &pArg1);
    Object_144FBB600* pLocal2 = pLocal1;
    void* pLocal3;
    if (pLocal2)
    {
        pLocal3 = pLocal2->Slot0(1);
        return;
    }
    pLocal3 = nullptr;
}
