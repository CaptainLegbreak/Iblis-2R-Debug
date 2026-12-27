// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14354F970)(void*);
struct D2PoolLock;
struct Object_14354F970;
struct Object_14354F970_1;
struct Object_14354F970_1
{
    Fn_14354F970 p00;                       // 0x00
    void* p08;                              // 0x08
};
struct Object_14354F970
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F];
    unsigned char nD0;                      // 0xD0
};

void sub_00000001435506A0(void*, void*);   // 0x00000001435506A0
bool sub_0000000143550740(void*);   // 0x0000000143550740
void* sub_0000000143550780(void*);   // 0x0000000143550780
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730
void bcWaitForConditionVariable(void*, void*);   // 0x00000001437968D0

// 0x000000014354F970
unsigned char sub_000000014354F970(Object_14354F970* pArg1)
{
    sub_000000014378F6B0((D2PoolLock*)(&pArg1->n10));
    while (sub_0000000143550740(&pArg1->nD0))
    {
        bcWaitForConditionVariable(&pArg1->n08, &pArg1->n10);
    }
    Object_14354F970_1* pLocal1 = (Object_14354F970_1*)sub_0000000143550780(&pArg1->nD0);
    sub_000000014378F730((D2PoolLock*)(&pArg1->n10));
    if (!pLocal1->p00)
    {
        sub_00000001435506A0(&pArg1->n30, pLocal1);
        return 0;
    }
    pLocal1->p00(pLocal1->p08);
    sub_00000001435506A0(&pArg1->n30, pLocal1);
    return 1;
}
