// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198CB10;
struct Object_14198CB10
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    long long n48;                          // 0x48
    long long n50;                          // 0x50
};

extern char g_000000014600D010[];   // 0x000000014600D010
void* sub_000000014198D2A0(void*);   // 0x000000014198D2A0
void* sub_000000014198D4F0(void*);   // 0x000000014198D4F0
void sub_0000000141996450(void*, void*);   // 0x0000000141996450

// 0x000000014198CB10
void* sub_000000014198CB10(Object_14198CB10* pArg1, long long nArg2, long long nArg3)
{
    pArg1->p00 = g_000000014600D010;
    sub_000000014198D4F0(&pArg1->n10);
    sub_000000014198D2A0(&pArg1->n30);
    pArg1->n48 = nArg2;
    pArg1->n50 = nArg3;
    void* pLocal1 = &pArg1->n10;
    sub_0000000141996450(pLocal1, (void*)(pArg1->n48 + pArg1->n50));
    return pArg1;
}
