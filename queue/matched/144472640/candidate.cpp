// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144472640;
struct Object_144472640
{
    char _unk0x00[0xB21B0];
    int nB21B0;                             // 0xB21B0
};

// 0x0000000144472640
int sub_0000000144472640(Object_144472640* pArg1, int nArg2)
{
    if (nArg2 > 7)
        return -1;
    pArg1->nB21B0 = nArg2;
    return 0;
}
