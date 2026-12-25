// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14354BAA0)(void*, bool);
struct Object_14354BAA0;
struct Object_14354BAA0_1;
struct ReadGuard_140782640;
struct ReadWriteLock_140782640;
struct Object_14354BAA0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x97];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x2B];
    unsigned char n10C;                     // 0x10C
};
struct Object_14354BAA0
{
    char _unk0x00[0x58];
    Fn_14354BAA0 p58;                       // 0x58
    void* p60;                              // 0x60
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};

void sub_0000000140345650(void*);   // 0x0000000140345650
int sub_000000014121A0A0(void*, int);   // 0x000000014121A0A0
void sub_000000014354B6B0(void*);   // 0x000000014354B6B0
void sub_000000014354BD50(void*, void*);   // 0x000000014354BD50
void sub_000000014354DC80(void*, void*);   // 0x000000014354DC80

// 0x000000014354BAA0
void sub_000000014354BAA0(Object_14354BAA0_1* pArg1, Object_14354BAA0* pArg2, unsigned char nArg3)
{
    if (pArg2->p58)
        pArg2->p58(pArg2->p60, *(bool*)&nArg3);
    sub_000000014354BD50(pArg1, pArg2);
    sub_000000014121A0A0(&pArg1->n10C, 5);
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->nE0));
    sub_000000014354DC80(&pArg1->n48, pArg2);
    sub_000000014354B6B0(pArg1);
    sub_0000000140345650(&pLocal1);
}
