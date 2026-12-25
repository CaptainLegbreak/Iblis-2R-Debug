// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145022990;
struct Object_145022990
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void* sub_0000000145033DD0(void*, void*);   // 0x0000000145033DD0
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870

// 0x0000000145022990
void* sub_0000000145022990(Object_145022990* pArg1, void* pArg2)
{
    if (!pArg1->n30)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(m_executing == false)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\shared_sdk\\include\\SharedSdk\\event_wrapper.h", 186);
        sub_0000000144FEBC80();
    }
    void* pLocal1 = &pArg1->n10;
    return sub_0000000145033DD0(pLocal1, &pArg2);
}
