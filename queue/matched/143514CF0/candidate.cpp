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

namespace CHuffman { void* AllocNode(Object_143514CF0_1* pArg1, int linktype); }

// 0x0000000143514CF0
void* CHuffman::AllocNode(Object_143514CF0_1* pArg1, int linktype)
{
    Object_143514CF0* curr = (Object_143514CF0*)sub_0000000143515490(&pArg1->n5080);
    if (!curr)
    {
        curr = &pArg1->at08[(unsigned long long)pArg1->n50B0];
        ++pArg1->n50B0;
    }
    sub_0000000143515860(&pArg1->n5098, curr, linktype, nullptr);
    curr->p18 = nullptr;
    curr->p20 = nullptr;
    return curr;
}
