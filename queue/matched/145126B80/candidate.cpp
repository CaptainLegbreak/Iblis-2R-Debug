// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145126B80;
struct Object_145126B80_1;
struct Object_145126B80_2;
struct Object_145126B80_3;
struct Object_145126B80_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_145126B80_2
{
    void* _unk0x00[3];
};
struct Object_145126B80_1
{
    void* _unk0x00[3];
};
struct Object_145126B80
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

bool sub_000000014512D520(void*, void*);   // 0x000000014512D520
void* sub_000000014512D930(void*);   // 0x000000014512D930
void* sub_000000014512D9B0(void*);   // 0x000000014512D9B0
void* sub_000000014512FAB0(void*, void*);   // 0x000000014512FAB0
void* sub_000000014512FF90(void*, void*);   // 0x000000014512FF90

// 0x0000000145126B80
void sub_0000000145126B80(Object_145126B80* pArg1)
{
    void* pLocal1 = &pArg1->n38;
    Object_145126B80_1 tLocal2;
    sub_000000014512FAB0(pLocal1, &tLocal2);
    Object_145126B80_2 tLocal3;
    sub_000000014512FF90(pLocal1, &tLocal3);
    for (; sub_000000014512D520(&tLocal2, &tLocal3); sub_000000014512D9B0(&tLocal2))
    {
        Object_145126B80_3** pLocal4 = (Object_145126B80_3**)sub_000000014512D930(&tLocal2);
        (*pLocal4)->Slot2();
    }
}
