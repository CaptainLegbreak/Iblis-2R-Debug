// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141574D40;
struct Object_141574D40
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7F];
    long long n90;                          // 0x90
    int n98;                                // 0x98
    unsigned char n9C;                      // 0x9C
    char _unk0x9D[0x3];
    unsigned char nA0;                      // 0xA0
};

void* sub_000000014145BC90(void*, void*, void*);   // 0x000000014145BC90
void* sub_0000000141574480(void*);   // 0x0000000141574480

// 0x0000000141574D40
void* sub_0000000141574D40(Object_141574D40* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, unsigned char nArg6)
{
    pArg1->n00 = nArg3 + nArg4;
    pArg1->n04 = nArg6;
    pArg1->p08 = nullptr;
    pArg1->n90 = 0;
    pArg1->n98 = 0;
    pArg1->n9C = 0;
    sub_0000000141574480(&pArg1->nA0);
    sub_000000014145BC90(&pArg1->n10, pArg2, (void*)(long long)pArg1->n00);
    long long nLocal1 = (long long)(&pArg1->n10);
    pArg1->n90 = nLocal1 + (long long)nArg3;
    if (nArg6)
        pArg1->p08 = pArg5;
    return pArg1;
}
