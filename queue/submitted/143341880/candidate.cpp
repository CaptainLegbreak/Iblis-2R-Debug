// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143341880;
struct Object_143341880_1;
struct Object_143341880_1
{
    char _unk0x00[0x8];
    Object_143341880* p08;                  // 0x08
    Object_143341880* p10;                  // 0x10
};
struct Object_143341880
{
    Object_143341880* next;                 // 0x00
};

namespace pmReplayAllocator { void Reset(Object_143341880_1* pArg1); }

// 0x0000000143341880
void pmReplayAllocator::Reset(Object_143341880_1* pArg1)
{
    Object_143341880* chunk;
    while (chunk = pArg1->p10)
    {
        pArg1->p10 = chunk->next;
        chunk->next = pArg1->p08;
        pArg1->p08 = chunk;
    }
}
