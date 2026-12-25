// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443D0220;
struct Object_1443D0220
{
    short an00[1];                          // 0x00
    char _unk0x02[0x31E];
    short an320[1];                         // 0x320
};

// 0x00000001443D0220
void sub_00000001443D0220(Object_1443D0220* pArg1)
{
    short* pLocal1 = &pArg1->an00[384];
    for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        pLocal1[nLocal2] = pArg1->an320[nLocal2 * 16];
    }
}
