// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516EF90;
struct Object_14516EF90_1;
struct Object_14516EF90_2;
struct Object_14516EF90_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14516EF90_1
{
    void* _unk0x00[3];
};
struct Object_14516EF90
{
    virtual void Slot0();
    virtual void Slot1();
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x97];
    unsigned char nC0;                      // 0xC0
};

void sub_0000000145169500(void*);   // 0x0000000145169500
bool sub_000000014516A010(void*);   // 0x000000014516A010
void* sub_000000014516A110(void*);   // 0x000000014516A110
float sub_000000014516F430(void*, unsigned char);   // 0x000000014516F430
void* sub_00000001451745E0(void*, void*);   // 0x00000001451745E0

// 0x000000014516EF90
void sub_000000014516EF90(Object_14516EF90* pArg1)
{
    void* pLocal1 = &pArg1->n28;
    Object_14516EF90_1 tLocal2;
    sub_00000001451745E0(pLocal1, &tLocal2);
    if (!sub_000000014516A010(&tLocal2))
        pArg1->Slot1();
    else
    {
        void* pLocal3 = &pArg1->nC0;
        sub_000000014516F430(pLocal3, 1);
        Object_14516EF90_2* pLocal4 = (Object_14516EF90_2*)sub_000000014516A110(&tLocal2);
        pLocal4->Slot2();
    }
    sub_0000000145169500(&tLocal2);
}
