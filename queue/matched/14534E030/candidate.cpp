// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14534E030;
struct Object_14534E030
{
    char _unk0x00[0x10];
    void* ap10[1];                          // 0x10
};

// 0x000000014534E030
int sub_000000014534E030(Object_14534E030* pArg1)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
    {
        if (pArg1->ap10[nLocal2])
            ++nLocal1;
    }
    return nLocal1;
}
