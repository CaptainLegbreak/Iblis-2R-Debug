// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C67B00;
struct Object_143C67B00
{
    char _unk0x00[0xE0];
    bool bE0;                               // 0xE0
    char _unk0xE1[0x3];
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
};

// 0x0000000143C67B00
void sub_0000000143C67B00(Object_143C67B00* pArg1, int nArg2, int nArg3)
{
    pArg1->bE0 = nArg2 > 1 || nArg3 < 99;
    pArg1->nE4 = nArg2;
    pArg1->nE8 = nArg3;
}
