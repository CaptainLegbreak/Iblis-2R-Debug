// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429E2AF0;
struct Object_1429E2AF0_1;
struct Object_1429E2AF0_1
{
    char _unk0x00[0x8];
    Object_1429E2AF0* p08;                  // 0x08
};
struct Object_1429E2AF0
{
    Object_1429E2AF0* next;                 // 0x00
};

namespace pmReplayAllocator { void Delete(Object_1429E2AF0_1* pArg1, Object_1429E2AF0* pArg2); }

// 0x00000001429E2AF0
void pmReplayAllocator::Delete(Object_1429E2AF0_1* pArg1, Object_1429E2AF0* pArg2)
{
    pArg2->next = pArg1->p08;
    pArg1->p08 = pArg2;
}
