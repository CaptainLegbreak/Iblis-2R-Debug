// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145132610;
struct Object_145132610_1;
struct Object_145132610_1
{
    void* _unk0x00[2];
};
struct Object_145132610
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x57];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x1];
    unsigned char nE2;                      // 0xE2
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870

// 0x0000000145132610
void sub_0000000145132610(Object_145132610* pArg1)
{
    if (!pArg1->nE0)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(!m_executing)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\PlatformClient\\src\\Scheduler.cpp", 233);
        sub_0000000144FEBC80();
    }
    Object_145132610_1 tLocal1;
    sub_0000000141062730(&tLocal1, &pArg1->n88);
    pArg1->nE2 = 1;
    sub_0000000141066960(&tLocal1);
}
