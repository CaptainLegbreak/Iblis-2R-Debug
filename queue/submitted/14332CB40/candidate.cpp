// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332CB40;
struct Object_14332CB40_1;
struct Object_14332CB40_1
{
    char _unk0x00[0x10];
    Object_14332CB40* p10;                  // 0x10
};
struct Object_14332CB40
{
    Object_14332CB40* next;                 // 0x00
};

namespace pmReplayAllocator { void DelayedDelete(Object_14332CB40_1* pArg1, Object_14332CB40* pArg2); }

// 0x000000014332CB40
void pmReplayAllocator::DelayedDelete(Object_14332CB40_1* pArg1, Object_14332CB40* pArg2)
{
    pArg2->next = pArg1->p10;
    pArg1->p10 = pArg2;
}
