// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145187070;
struct Object_145187070
{
    char _unk0x00[0x198];
    unsigned char n198;                     // 0x198
};

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_000000014519E7C0(void*, void*);   // 0x000000014519E7C0

// 0x0000000145187070
void* sub_0000000145187070(Object_145187070* pArg1, unsigned char nArg2)
{
    if (nArg2 != 72)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(firstByte != 'H')", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\HttpMongoose.cpp", 951);
        sub_0000000144FEBC80();
    }
    void* pLocal1 = &pArg1->n198;
    return sub_000000014519E7C0(pLocal1, &nArg2);
}
