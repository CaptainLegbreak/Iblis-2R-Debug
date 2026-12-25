// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145126AC0;
struct Object_145126AC0_1;
struct Object_145126AC0_1
{
    void* _unk0x00[5];
};
struct Object_145126AC0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_0000000145126560();   // 0x0000000145126560
void* sub_000000014512B310(void*, void*, void*);   // 0x000000014512B310

// 0x0000000145126AC0
void* sub_0000000145126AC0(Object_145126AC0* pArg1, void* pArg2)
{
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Log.cpp", 178);
        sub_0000000144FEBC80();
    }
    void* pLocal1 = &pArg1->n38;
    Object_145126AC0_1 tLocal2;
    return sub_000000014512B310(pLocal1, &tLocal2, &pArg2);
}
