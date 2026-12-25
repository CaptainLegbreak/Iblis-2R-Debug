// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14531E9B0)(void*, void*, void*);
struct Object_14038C1A0;
struct Object_14517BF50;
struct Object_14531E9B0;
struct Object_14531E9B0_1;
struct Object_14531E9B0_2;
struct Object_14531E9B0_3;
struct Object_14531E9B0_4;
struct Object_14531E9B0_5;
struct Object_14531E9B0_6;
struct Object_14531E9B0_7;
struct Object_14531E9B0_7
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_14531E9B0_6
{
    char _unk0x00[0x10];
    Fn_14531E9B0 p10;                       // 0x10
};
struct Object_14531E9B0_5
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_14531E9B0_4
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_14531E9B0_3
{
    virtual bool Slot0();
};
struct Object_14531E9B0_2
{
    void* _unk0x00[3];
};
struct Object_14531E9B0_1
{
    void* _unk0x00[3];
};
struct Object_14531E9B0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
bool sub_0000000145323390(void*, void*);   // 0x0000000145323390
void* sub_00000001453235C0(void*);   // 0x00000001453235C0
void* sub_00000001453251E0(void*);   // 0x00000001453251E0
void* sub_0000000145325560(void*, void*);   // 0x0000000145325560
void* sub_0000000145325800(void*, void*, void*);   // 0x0000000145325800
void* sub_0000000145325A30(void*);   // 0x0000000145325A30

// 0x000000014531E9B0
void sub_000000014531E9B0(Object_14531E9B0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->nB8;
    Object_14531E9B0_1 tLocal2;
    sub_0000000145325800(pLocal1, &tLocal2, sub_00000001453251E0(pArg2));
    void* pLocal3 = &pArg1->nB8;
    Object_14531E9B0_2 tLocal4;
    if (sub_0000000145323390(&tLocal2, sub_0000000145325560(pLocal3, &tLocal4)))
    {
        Object_14531E9B0_3* pLocal5 = (Object_14531E9B0_3*)((Object_14517BF50*)(&((Object_14531E9B0_4*)sub_00000001453235C0(&tLocal2))->n38))->operator->();
        if (!pLocal5->Slot0())
        {
            Object_14038C1A0* pLocal6 = (Object_14038C1A0*)sub_0000000145325A30(pArg2);
            sub_000000014038C1A0(&((Object_14531E9B0_5*)sub_00000001453235C0(&tLocal2))->n48, pLocal6);
            return;
        }
        Object_14531E9B0_6** pLocal7 = (Object_14531E9B0_6**)((Object_14517BF50*)(&((Object_14531E9B0_7*)sub_00000001453235C0(&tLocal2))->n38))->operator->();
        Fn_14531E9B0 pLocal8 = (*pLocal7)->p10;
        void* pLocal9 = sub_000000014033EFC0(sub_0000000145325A30(pArg2));
        void* pLocal10 = sub_0000000140362620(sub_0000000145325A30(pArg2));
        pLocal8(pLocal7, pLocal10, pLocal9);
    }
}
