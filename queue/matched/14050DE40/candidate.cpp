// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unit_00000001400E7DA0
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
    int n64;                                // 0x64
};

Unit_00000001400E7DA0* FindUnit(int);   // 0x000000014050E180

// 0x000000014050DE40
void sub_000000014050DE40(int nArg1, int nArg2, int nArg3)
{
    Unit_00000001400E7DA0* pLocal1 = FindUnit(nArg1);
    if (pLocal1)
    {
        pLocal1->n60 = nArg2;
        pLocal1->n64 = nArg3;
    }
}
