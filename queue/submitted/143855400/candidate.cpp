// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143855400;
struct Object_143855400
{
    char _unk0x00[0x68];
    void* ap68[1];                          // 0x68
};

// 0x0000000143855400
void sub_0000000143855400(Object_143855400* pArg1)
{
    void* pLocal1 = pArg1->ap68[0];
    for (int nLocal2 = 0; nLocal2 < 26; ++nLocal2)
    {
        pArg1->ap68[nLocal2] = pArg1->ap68[nLocal2 + 1];
    }
    pArg1->ap68[26] = pLocal1;
}
