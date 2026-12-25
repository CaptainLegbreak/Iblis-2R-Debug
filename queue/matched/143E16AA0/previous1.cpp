// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct sub_0000000143E16130_Object;
struct sub_0000000143E16130_Object
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void sub_0000000143781D40(char const*);   // 0x0000000143781D40

// 0x0000000143E16AA0
void sub_0000000143E16AA0(sub_0000000143E16130_Object* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n18 = 2;
    pArg1->p20 = pArg2;
    Buffer tLocal1;
    sub_0000000143781D40((char const*)sub_000000014033DC20(sub_000000014376CC50(&tLocal1, (void*)"Error %lu: %s|account=%lu:%lu|game account=%lu:%lu\n", pArg2, pArg3, pArg1->p28, pArg1->p30, pArg1->p38, pArg1->p40)));
    FreeBuffer(tLocal1);
}
