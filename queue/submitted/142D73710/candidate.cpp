// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D73710;
struct Object_142D73710
{
    char _unk0x00[0x318];
    void* p318;                             // 0x318
    void* p320;                             // 0x320
};

// 0x0000000142D73710
bool sub_0000000142D73710(Object_142D73710* pArg1, int nArg2, void* pArg3)
{
    bool bLocal1 = false;
    if (nArg2 == 0)
    {
        pArg1->p318 = pArg3;
        bLocal1 = true;
    }
    else if (nArg2 == 1)
    {
        pArg1->p320 = pArg3;
        bLocal1 = true;
    }
    return bLocal1;
}
