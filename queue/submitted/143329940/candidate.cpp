// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143329940;
struct Object_143329940_1;
struct Object_143329940_1
{
    Object_143329940_1* p00;                // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_143329940
{
    char _unk0x00[0x18];
    Object_143329940_1* p18;                // 0x18
    unsigned int n20;                       // 0x20
};

namespace pmReplayList { void Advance(Object_143329940* pArg1, int nArg2); }

// 0x0000000143329940
void pmReplayList::Advance(Object_143329940* pArg1, int nArg2)
{
    pArg1->n20 += nArg2;
    if (pArg1->n20 >= pArg1->p18->n08)
    {
        pArg1->p18 = pArg1->p18->p00;
        pArg1->n20 = 0;
    }
}
