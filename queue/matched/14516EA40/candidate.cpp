// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14516EA40;
struct Object_14516EA40_1;
struct Object_14516EA40_2;
struct Object_14516EA40_3;
struct Object_14516EA40_4;
struct Object_14516EA40_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*);
};
struct Object_14516EA40_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14516EA40_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7(void*);
};
struct Object_14516EA40_1
{
    void* _unk0x00[2];
};
struct Object_14516EA40
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000145169500(void*);   // 0x0000000145169500
bool sub_000000014516A010(void*);   // 0x000000014516A010
void* sub_000000014516A110(void*);   // 0x000000014516A110
void sub_000000014516D700(void*);   // 0x000000014516D700
float sub_000000014516F430(void*, unsigned char);   // 0x000000014516F430
void* sub_00000001451745E0(void*, void*);   // 0x00000001451745E0

// 0x000000014516EA40
void sub_000000014516EA40(Object_14516EA40* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n20;
    Object_14516EA40_1 tLocal2;
    sub_00000001451745E0(pLocal1, &tLocal2);
    if (!sub_000000014516A010(&tLocal2))
    {
        sub_000000014516D700(pArg1);
        sub_0000000145169500(&tLocal2);
        return;
    }
    if (nArg2 < 0)
    {
        Object_14516EA40_2* pLocal3 = (Object_14516EA40_2*)sub_000000014516A110(&tLocal2);
        Buffer tLocal4;
        unsigned char nLocal5;
        pLocal3->Slot7((sub_00000001403353E0(&tLocal4, (void const*)"bsNetwork connection error", (unsigned long long)sub_0000000140335370(&nLocal5)), &tLocal4));
        FreeBuffer(tLocal4);
        sub_0000000145169500(&tLocal2);
        return;
    }
    sub_000000014516F430(pArg1, 1);
    Object_14516EA40_3* pLocal6 = (Object_14516EA40_3*)sub_000000014516A110(&tLocal2);
    pLocal6->Slot2();
    Object_14516EA40_4* pLocal7 = (Object_14516EA40_4*)sub_000000014516A110(&tLocal2);
    pLocal7->Slot3(pArg3);
    sub_0000000145169500(&tLocal2);
}
