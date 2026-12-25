// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143551640;
struct Object_143551640_1;
struct Object_143551640_1
{
    char _unk0x00[0x338];
    unsigned char n338;                     // 0x338
};
struct Object_143551640
{
    char _unk0x00[0x10];
    Object_143551640_1* p10;                // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x5B];
    unsigned char nAC;                      // 0xAC
    char _unk0xAD[0x13];
    void* pC0;                              // 0xC0
};

bool sub_000000014354B390(void*, void*, unsigned char);   // 0x000000014354B390

// 0x0000000143551640
void sub_0000000143551640(Object_143551640* pArg1, unsigned char nArg2)
{
    switch (pArg1->n50)
    {
    case 0:
    case 1:
    case 2:
    case 4:
        pArg1->nAC = nArg2;
        break;
    case 3:
    case 5:
        if (sub_000000014354B390(&pArg1->p10->n338, pArg1->pC0, nArg2))
            pArg1->nAC = nArg2;
    }
}
