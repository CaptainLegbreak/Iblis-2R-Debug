// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145327310;
struct Object_145327310
{
    virtual void* Slot0(int);
};

extern char g_000000014B89C030[];   // 0x000000014B89C030
extern unsigned char g_000000014B89C050;   // 0x000000014B89C050
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_0000000145126560();   // 0x0000000145126560
void* sub_000000014532C180(void*, void*);   // 0x000000014532C180
void* sub_000000014532E200(void*, void*);   // 0x000000014532E200

// 0x0000000145327310
void sub_0000000145327310(void* pArg1)
{
    if (g_000000014B89C050)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(s_init)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\igr_sdk\\src\\export.cpp", 309);
        sub_0000000144FEBC80();
    }
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\igr_sdk\\src\\export.cpp", 310);
        sub_0000000144FEBC80();
    }
    Object_145327310* pLocal1 = *(Object_145327310**)sub_000000014532C180(g_000000014B89C030, &pArg1);
    sub_000000014532E200(g_000000014B89C030, &pArg1);
    Object_145327310* pLocal2 = pLocal1;
    void* pLocal3;
    if (pLocal2)
    {
        pLocal3 = pLocal2->Slot0(1);
        return;
    }
    pLocal3 = nullptr;
}
