// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143733920;
struct Object_143733920
{
    char _unk0x00[0x10898];
    unsigned char n10898;                   // 0x10898
    char _unk0x10899[0x1F];
    unsigned char n108B8;                   // 0x108B8
    unsigned char n108B9;                   // 0x108B9
    char _unk0x108BA[0x16];
    void* p108D0;                           // 0x108D0
};

void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
void sub_000000014372FF30(void*);   // 0x000000014372FF30

// 0x0000000143733920
void sub_0000000143733920(Object_143733920* pArg1, unsigned char nArg2)
{
    sub_000000014372FBB0(pArg1->n108B8 == nArg2 ? true : false);
    pArg1->n10898 = 0;
    void* pLocal1 = nullptr;
    if (pArg1->n108B9)
        pLocal1 = pArg1->p108D0;
    pArg1->n108B8 = pArg1->n108B9;
    pArg1->n108B9 = 0;
    pArg1->p108D0 = nullptr;
    if (pLocal1)
        sub_000000014372FF30(pLocal1);
}
