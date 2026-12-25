// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14354BB50)(void*, bool);
struct Object_14354BB50;
struct Object_14354BB50_1;
struct ReadGuard_140782640;
struct ReadWriteLock_140782640;
struct Object_14354BB50_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x97];
    unsigned char nE0;                      // 0xE0
};
struct Object_14354BB50
{
    char _unk0x00[0x58];
    Fn_14354BB50 p58;                       // 0x58
    void* p60;                              // 0x60
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};

void sub_0000000140345650(void*);   // 0x0000000140345650
void sub_000000014354BD50(void*, void*);   // 0x000000014354BD50
void sub_000000014354DC80(void*, void*);   // 0x000000014354DC80

// 0x000000014354BB50
void sub_000000014354BB50(Object_14354BB50_1* pArg1, Object_14354BB50* pArg2, unsigned char nArg3)
{
    if (pArg2->p58)
        pArg2->p58(pArg2->p60, *(bool*)&nArg3);
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->nE0));
    sub_000000014354BD50(pArg1, pArg2);
    sub_000000014354DC80(&pArg1->n48, pArg2);
    sub_0000000140345650(&pLocal1);
}
