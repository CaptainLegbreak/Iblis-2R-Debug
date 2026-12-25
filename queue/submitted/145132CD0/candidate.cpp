// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145132CD0;
struct Object_145132CD0
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_0000000145126560();   // 0x0000000145126560

// 0x0000000145132CD0
int sub_0000000145132CD0(Object_145132CD0* pArg1)
{
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\PlatformClient\\src\\Scheduler.cpp", 353);
        sub_0000000144FEBC80();
    }
    pArg1->nE0 = 1;
    pArg1->nE0 = 0;
    return 0;
}
