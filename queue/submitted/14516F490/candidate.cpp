// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Connection_1407B1AC0;
struct Object_14516F490;
struct Object_14516F490_1;
struct Object_14516F490_2;
struct Object_14516F490_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14516F490_1
{
    void* _unk0x00[2];
};
struct Object_14516F490
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x4F];
    Connection_1407B1AC0* p70;              // 0x70
};

void sub_0000000142A17FB0(Connection_1407B1AC0*);   // 0x0000000142A17FB0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000145169540(void*);   // 0x0000000145169540
bool sub_000000014516A050(void*);   // 0x000000014516A050
void* sub_000000014516A130(void*);   // 0x000000014516A130
void* sub_0000000145174610(void*, void*);   // 0x0000000145174610

// 0x000000014516F490
void sub_000000014516F490(Object_14516F490* pArg1)
{
    if (!pArg1->p70)
        return;
    void* pLocal1 = &pArg1->n20;
    Object_14516F490_1 tLocal2;
    sub_0000000145174610(pLocal1, &tLocal2);
    if (sub_000000014516A050(&tLocal2))
    {
        Object_14516F490_2* pLocal3 = (Object_14516F490_2*)sub_000000014516A130(&tLocal2);
        pLocal3->Slot2();
    }
    sub_0000000145169540(&tLocal2);
    sub_0000000142A17FB0(pArg1->p70);
}
