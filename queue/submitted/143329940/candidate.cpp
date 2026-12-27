// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143329940;
struct pmReplayChunk;
struct pmReplayChunk
{
    pmReplayChunk* next;                    // 0x00
    unsigned int size;                      // 0x08
};
struct Object_143329940
{
    char _unk0x00[0x18];
    pmReplayChunk* p18;                     // 0x18
    unsigned int n20;                       // 0x20
};

namespace pmReplayList { void Advance(Object_143329940* pArg1, int nArg2); }

// 0x0000000143329940
void pmReplayList::Advance(Object_143329940* pArg1, int nArg2)
{
    pArg1->n20 += nArg2;
    if (pArg1->n20 >= pArg1->p18->size)
    {
        pArg1->p18 = pArg1->p18->next;
        pArg1->n20 = 0;
    }
}
