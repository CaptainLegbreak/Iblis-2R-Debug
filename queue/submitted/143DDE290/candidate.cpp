// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DDE290;
struct Object_143DDE290
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x94];
    int nA0;                                // 0xA0
    char _unk0xA4[0x6C];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x28];
    unsigned char n139;                     // 0x139
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0

// 0x0000000143DDE290
float sub_0000000143DDE290(Object_143DDE290* pArg1)
{
    void* pLocal1 = nullptr;
    switch (pArg1->nA0)
    {
    case 0:
        if (pArg1->n08 == 1)
            pLocal1 = (void*)"Connected";
        else
            pLocal1 = (void*)"Disconnected";
        break;
    case 2:
        pLocal1 = (void*)"Connecting";
        break;
    case 1:
        pLocal1 = (void*)"Joining";
    }
    if (pLocal1)
        sub_000000014294E2D0((void*)"Status: %s", pLocal1);
    sub_000000014294E2D0((void*)"Game Server Ver: %s", sub_000000014033DC20(&pArg1->n110));
    return sub_000000014294E2D0((void*)"Has IGR bonuses: %s", pArg1->n139 ? (void*)"true" : (void*)"false");
}
