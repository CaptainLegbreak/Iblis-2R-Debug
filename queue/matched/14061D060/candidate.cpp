// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14061D060;
struct Object_14061D060_1;
struct Object_14061D060_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14061D060
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};

int sub_0000000140A36AA0(void*, void*, void*, int);   // 0x0000000140A36AA0

// 0x000000014061D060
int sub_000000014061D060(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (!pArg1)
        return 0;
    if (nArg5 * nArg5 + nArg6 * nArg6 > nArg2)
        return 0;
    Object_14061D060 tLocal1;
    tLocal1.n00 = nArg3;
    tLocal1.n04 = nArg4;
    Object_14061D060_1 tLocal2;
    tLocal2.n00 = nArg3 + nArg5;
    tLocal2.n04 = nArg4 + nArg6;
    return !sub_0000000140A36AA0(pArg1, &tLocal1, &tLocal2, 4) ? 1 : 0;
}
