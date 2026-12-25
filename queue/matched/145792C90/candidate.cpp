// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145792C90;
struct Object_145792C90_1;
struct Object_145792C90_2;
struct Object_145792C90_3;
struct Object_145792C90_4;
struct Object_145792C90_5;
struct Object_145792C90_5
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_145792C90_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual bool Slot3();
};
struct Object_145792C90_3
{
    void* _unk0x00[2];
};
struct Object_145792C90_2
{
    void* _unk0x00[4];
};
struct Object_145792C90_1
{
    void* _unk0x00[3];
};
struct Object_145792C90
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void* sub_0000000145794A30(void*, void*);   // 0x0000000145794A30
void sub_0000000145794F40(void*);   // 0x0000000145794F40
bool sub_0000000145795380(void*, void*);   // 0x0000000145795380
void* sub_0000000145795740(void*);   // 0x0000000145795740
void* sub_0000000145795790(void*);   // 0x0000000145795790
void* sub_0000000145795910(void*);   // 0x0000000145795910
void* sub_0000000145796970(void*, void*);   // 0x0000000145796970
void* sub_0000000145797030(void*, void*);   // 0x0000000145797030

// 0x0000000145792C90
void sub_0000000145792C90(Object_145792C90* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n90;
    Object_145792C90_1 tLocal2;
    sub_0000000145796970(pLocal1, &tLocal2);
    Object_145792C90_2 tLocal3;
    void* pLocal4;
    for (; sub_0000000145795380(&tLocal2, sub_0000000145797030(pLocal4 = &pArg1->n90, &tLocal3)); sub_0000000145795910(&tLocal2))
    {
        Object_145792C90_3 tLocal5;
        sub_0000000145794A30(&tLocal5, sub_0000000145795790(&tLocal2));
        Object_145792C90_4* pLocal6 = (Object_145792C90_4*)sub_0000000145795740(&tLocal5);
        if (!pLocal6->Slot3())
            ((Object_145792C90_5*)sub_0000000145795790(&tLocal2))->p10 = pArg2;
        sub_0000000145794F40(&tLocal5);
    }
}
