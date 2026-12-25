// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141996810;
struct Object_141996810
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x37];
    long long n48;                          // 0x48
    long long n50;                          // 0x50
};

void* sub_000000014198D380(void*, void*);   // 0x000000014198D380
void sub_000000014198E100(void*);   // 0x000000014198E100
void* sub_0000000141995840(void*);   // 0x0000000141995840
void sub_0000000141996450(void*, void*);   // 0x0000000141996450

// 0x0000000141996810
void sub_0000000141996810(Object_141996810* pArg1, long long nArg2, long long nArg3)
{
    void* pLocal1;
    sub_000000014198D380(&pLocal1, &pArg1->n08);
    pArg1->n48 = nArg2;
    pArg1->n50 = nArg3;
    void* pLocal2 = &pArg1->n10;
    sub_0000000141996450(pLocal2, (void*)(pArg1->n48 + pArg1->n50));
    sub_0000000141995840(pArg1);
    sub_000000014198E100(&pLocal1);
}
