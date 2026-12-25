// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14525FF40)(void*, void*, void*, void*, void*);
struct Object_143CC3240;
struct Object_14525FF40;
struct Object_14525FF40_1;
struct Object_14525FF40_2;
struct Object_14525FF40_3;
struct Object_14525FF40_3
{
    void* _unk0x00[2];
};
struct Object_14525FF40_2
{
    char _unk0x00[0x60];
    Fn_14525FF40 p60;                       // 0x60
};
struct Object_14525FF40_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    Object_14525FF40* p08;                  // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};
struct Object_14525FF40
{
    char _unk0x00[0x210];
    Object_14525FF40_2* p210;               // 0x210
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001451B5070(void*, int, int);   // 0x00000001451B5070

// 0x000000014525FF40
void sub_000000014525FF40(Object_14525FF40_1* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->p08->p210;
    Fn_14525FF40 pLocal2 = pArg1->p08->p210->p60;
    void* pLocal3 = sub_000000014033DC20(pArg2);
    Object_14525FF40_3 tLocal4;
    void* pLocal5 = sub_0000000143CC3240((Object_143CC3240*)sub_00000001451B5070(&tLocal4, 6, 13));
    void* pLocal6 = pArg1->p18;
    void* pLocal7 = pArg1->p10;
    pLocal2(pLocal1, pLocal7, pLocal6, pLocal5, pLocal3);
    pArg1->Slot5();
}
