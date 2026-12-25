// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14534DFF0;
struct Object_14534DFF0
{
    char _unk0x00[0x10];
    void* ap10[1];                          // 0x10
};

// 0x000000014534DFF0
void* sub_000000014534DFF0(Object_14534DFF0* pArg1, int nArg2)
{
    if (nArg2 >= 0 && nArg2 < 3)
        return pArg1->ap10[nArg2];
    return nullptr;
}
