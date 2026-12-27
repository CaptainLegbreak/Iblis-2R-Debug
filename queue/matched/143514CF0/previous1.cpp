// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143514CF0;
struct Object_143514CF0_1;
struct Object_143514CF0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_143514CF0_1
{
    char _unk0x00[0x8];
    Object_143514CF0 at08[1];               // 0x08
    char _unk0x30[0x5050];
    unsigned char n5080;                    // 0x5080
    char _unk0x5081[0x17];
    unsigned char n5098;                    // 0x5098
    char _unk0x5099[0x17];
    unsigned int n50B0;                     // 0x50B0
};

void* sub_0000000143515490(void*);   // 0x0000000143515490
void sub_0000000143515860(void*, void*, int, void*);   // 0x0000000143515860

// 0x0000000143514CF0
void* sub_0000000143514CF0(Object_143514CF0_1* pArg1, int nArg2)
{
    Object_143514CF0* pLocal1 = (Object_143514CF0*)sub_0000000143515490(&pArg1->n5080);
    if (!pLocal1)
    {
        pLocal1 = &pArg1->at08[(unsigned long long)pArg1->n50B0];
        ++pArg1->n50B0;
    }
    sub_0000000143515860(&pArg1->n5098, pLocal1, nArg2, nullptr);
    pLocal1->p18 = nullptr;
    pLocal1->p20 = nullptr;
    return pLocal1;
}
