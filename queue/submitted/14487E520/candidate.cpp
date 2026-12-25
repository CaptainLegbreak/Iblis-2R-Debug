// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14487E520;
struct Object_14487E520_1;
struct Object_14487E520_2;
struct Object_14487E520_3;
struct Object_14487E520_4;
struct Object_14487E520_5;
struct Object_1448B3A10;
struct Object_14487E520_5
{
    void* _unk0x00[4];
};
struct Object_14487E520_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14487E520_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14487E520_2
{
    void* _unk0x00[3];
};
struct Object_14487E520_1
{
    void* _unk0x00[3];
};
struct Object_14487E520
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x2F];
    unsigned char nE8;                      // 0xE8
};

void* sub_00000001403AAB20(void*);   // 0x00000001403AAB20
void sub_00000001403AAE70(void*);   // 0x00000001403AAE70
bool sub_000000014487F690(void*, void*);   // 0x000000014487F690
void* sub_000000014487F6E0(void*);   // 0x000000014487F6E0
void* sub_000000014487F740(void*);   // 0x000000014487F740
void* sub_000000014487F7A0(void*);   // 0x000000014487F7A0
void* sub_000000014487F820(void*);   // 0x000000014487F820
void sub_000000014487FD20(void*, void*);   // 0x000000014487FD20
void* sub_00000001448801D0(void*, void*);   // 0x00000001448801D0
void sub_00000001448802D0(void*);   // 0x00000001448802D0
void* sub_0000000144880720(void*, void*);   // 0x0000000144880720
void sub_00000001448B3A10(Object_1448B3A10*);   // 0x00000001448B3A10

// 0x000000014487E520
void sub_000000014487E520(Object_14487E520* pArg1)
{
    if (!pArg1->nE8)
        return;
    void* pLocal1 = &pArg1->n38;
    Object_14487E520_1 tLocal2;
    sub_00000001448801D0(pLocal1, &tLocal2);
    Object_14487E520_2 tLocal3;
    sub_0000000144880720(pLocal1, &tLocal3);
    for (; sub_000000014487F690(&tLocal2, &tLocal3); sub_000000014487F820(&tLocal2))
    {
        Object_14487E520_3* pLocal4 = (Object_14487E520_3*)sub_000000014487F7A0(&tLocal2);
        Object_14487E520_4* pLocal5 = (Object_14487E520_4*)sub_000000014487F740(&pLocal4->n08);
        pLocal5->Slot2();
    }
    Object_14487E520_5 tLocal6;
    sub_00000001403AAB20(&tLocal6);
    void* pLocal7 = &pArg1->n08;
    sub_000000014487FD20(pLocal7, &tLocal6);
    sub_00000001448802D0(&pArg1->n38);
    sub_00000001448B3A10((Object_1448B3A10*)sub_000000014487F6E0(&pArg1->nB8));
    pArg1->Slot4();
    pArg1->nE8 = 0;
    sub_00000001403AAE70(&tLocal6);
}
