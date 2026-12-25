// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145186FF0;
struct Object_145186FF0
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
};

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_0000000145193E90(void*, void*);   // 0x0000000145193E90
void* sub_0000000145194900(void*, void*);   // 0x0000000145194900

// 0x0000000145186FF0
void* sub_0000000145186FF0(Object_145186FF0* pArg1, unsigned char nArg2, void* pArg3)
{
    if (nArg2 != 72)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(firstByte != 'H')", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\HttpMongoose.cpp", 944);
        sub_0000000144FEBC80();
    }
    void* pLocal1 = &pArg1->n198;
    return sub_0000000145193E90(sub_0000000145194900(pLocal1, &nArg2), pArg3);
}
