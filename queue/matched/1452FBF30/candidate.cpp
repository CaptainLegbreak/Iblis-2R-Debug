// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_1452FBF30;
struct Object_1452FBF30_1;
struct Object_1452FBF30_1
{
    virtual bool Slot0();
};
struct Object_1452FBF30
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x2F];
    unsigned char nB0;                      // 0xB0
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[2];
};

void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0
bool sub_00000001452FC260(void*, void*, void*);   // 0x00000001452FC260
void* sub_0000000145304DD0(void*);   // 0x0000000145304DD0

// 0x00000001452FBF30
bool sub_00000001452FBF30(Object_1452FBF30* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000145304DD0(&pArg1->nB0);
    bool bLocal2 = sub_00000001452FC260(pLocal1, pArg2, pArg3);
    void* pLocal3 = &pArg1->n80;
    Object_14517BF50 tLocal4;
    sub_00000001451A0BC0(pLocal3, &tLocal4);
    Object_1452FBF30_1* pLocal5 = (Object_1452FBF30_1*)(&tLocal4)->operator->();
    if (pLocal5->Slot0())
    {
        bool bLocal6 = bLocal2;
        sub_000000014517B5E0(&tLocal4);
        return bLocal6;
    }
    bool bLocal7 = false;
    sub_000000014517B5E0(&tLocal4);
    return bLocal7;
}
