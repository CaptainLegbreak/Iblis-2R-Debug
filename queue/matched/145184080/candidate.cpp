// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_145184080;
struct Object_145184080_1;
struct Object_145184080_2;
struct Object_145184080_2
{
    void* _unk0x00[2];
};
struct Object_145184080_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_145184080
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[2];
};

void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void* sub_0000000145191940(void*);   // 0x0000000145191940
void* sub_00000001451941D0(void*, void*);   // 0x00000001451941D0
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0

// 0x0000000145184080
void sub_0000000145184080(Object_145184080* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    Object_14517BF50 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    if (sub_0000000145195260(&tLocal2))
    {
        Object_145184080_1* pLocal3 = (Object_145184080_1*)(&tLocal2)->operator->();
        pLocal3->Slot1();
        Object_145184080_2 tLocal4;
        sub_0000000145191940(&tLocal4);
        sub_00000001451941D0(&tLocal2, &tLocal4);
        sub_000000014517B5E0(&tLocal4);
    }
    sub_000000014517B5E0(&tLocal2);
}
