// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_145323D40;
struct Object_145323D40_1;
struct Object_145323D40_2;
struct Object_145323D40_3;
struct Object_145323D40_4;
struct Object_145323D40_5;
struct Object_145323D40_5
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_145323D40_4
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_145323D40_3
{
    void* _unk0x00[3];
};
struct Object_145323D40_2
{
    void* _unk0x00[3];
};
struct Object_145323D40_1
{
    Object_145323D40* p00;                  // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_145323D40
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

bool sub_0000000145323390(void*, void*);   // 0x0000000145323390
void* sub_00000001453235C0(void*);   // 0x00000001453235C0
void* sub_00000001453251C0(void*);   // 0x00000001453251C0
void* sub_0000000145325560(void*, void*);   // 0x0000000145325560
void* sub_0000000145325800(void*, void*, void*);   // 0x0000000145325800

// 0x0000000145323D40
void sub_0000000145323D40(Object_145323D40_1* pArg1)
{
    void* pLocal1 = &pArg1->p00->nB8;
    void* pLocal2 = sub_00000001453251C0(&pArg1->n08);
    Object_145323D40_2 tLocal3;
    sub_0000000145325800(pLocal1, &tLocal3, pLocal2);
    void* pLocal4 = &pArg1->p00->nB8;
    Object_145323D40_3 tLocal5;
    if (sub_0000000145323390(&tLocal3, sub_0000000145325560(pLocal4, &tLocal5)))
    {
        Object_145323D40_4* pLocal6 = (Object_145323D40_4*)((Object_14517BF50*)(&((Object_145323D40_5*)sub_00000001453235C0(&tLocal3))->n38))->operator->();
        pLocal6->Slot1();
    }
}
