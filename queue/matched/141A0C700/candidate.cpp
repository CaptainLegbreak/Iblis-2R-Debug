// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A18250;
struct sub_000000014378F9C0_Thread;
struct Object_141A0C700;
struct Object_141A0C700_1;
struct Object_141A0C700
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned short n38;                 // 0x38
    char _unk0x3A[0x6];
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    int n50;                            // 0x50
    unsigned char n54;                  // 0x54
    char _unk0x55[0x53];
    void* pA8;                          // 0xA8
    int nB0;                            // 0xB0
    char _unk0xB4[0x40AC];
    unsigned char n4160;                // 0x4160
};
struct Object_141A0C700_1
{
    unsigned char n00;                  // 0x00
};

void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void* sub_0000000141A0DDC0(void*);   // 0x0000000141A0DDC0
void* sub_0000000142A17440(void*, void*, void*);   // 0x0000000142A17440
bool sub_0000000142A18250(Object_142A18250*, void*, unsigned short);   // 0x0000000142A18250
bool sub_000000014378F980(void*);   // 0x000000014378F980
unsigned long long sub_000000014378F9C0(sub_000000014378F9C0_Thread const*);   // 0x000000014378F9C0
bool bcCreateSyncEvent(void*, unsigned char, unsigned char);   // 0x00000001437AC900
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141A0C700
void* sub_0000000141A0C700(void* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_141A0C700* pLocal1 = (Object_141A0C700*)pArg1;
    if (sub_000000014378F980(&pLocal1->n08))
    {
        return 0;
    }
    pLocal1->n50 = 0;
    pLocal1->pA8 = pArg2;
    pLocal1->nB0 = nArg3;
    bcCreateSyncEvent(&pLocal1->n48, 0, 0);
    sub_0000000141969E50((void*)"Created Thread ID: %04x for Connect Async (%s)\n", (int)sub_000000014378F9C0((sub_000000014378F9C0_Thread const*)(&pLocal1->n08)), &((Object_141A0C700_1*)(&pLocal1->n54))->n00);
    if (!pLocal1->p40)
    {
        pLocal1->p40 = sub_0000000142A17440(pLocal1, sub_0000000141A0DDC0(&pLocal1->n4160), 0);
    }
    void* pLocal2 = pLocal1->p40;
    if (!sub_0000000142A18250((Object_142A18250*)pLocal2, &pLocal1->n20, pLocal1->n38))
    {
        return 0;
    }
    return &pLocal1->n08;
}
