// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14299E250;
struct Object_14299E250
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

void* sub_00000001429C25C0(void*, int);   // 0x00000001429C25C0

// 0x000000014299E250
void sub_000000014299E250(int* pArg1, int nArg2)
{
    for (int nLocal1 = 0; nLocal1 < *pArg1; ++nLocal1)
    {
        int* pLocal2 = pArg1;
        ((Object_14299E250*)sub_00000001429C25C0(pLocal2, nLocal1))->n08 = nArg2;
    }
}
