// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145200E50;
struct Object_145200E50_1;
struct Object_145200E50_2;
struct Object_145200E50_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_145200E50_1
{
    virtual void Slot0();
    virtual void Slot1(int);
};
struct Object_145200E50
{
    char _unk0x00[0x10];
    Object_145200E50_2* p10;                // 0x10
    char _unk0x18[0x10];
    Object_145200E50_1* p28;                // 0x28
    char _unk0x30[0x38];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
};

void sub_00000001453130D0(void*);   // 0x00000001453130D0

// 0x0000000145200E50
void sub_0000000145200E50(Object_145200E50* pArg1)
{
    if (pArg1->p28)
        pArg1->p28->Slot1(0);
    pArg1->p28 = nullptr;
    if (pArg1->p70)
    {
        pArg1->p10->Slot4(pArg1->p70);
        pArg1->p70 = nullptr;
    }
    if (pArg1->p78)
    {
        pArg1->p10->Slot4(pArg1->p78);
        pArg1->p78 = nullptr;
    }
    if (pArg1->p68)
        sub_00000001453130D0(pArg1->p68);
    pArg1->p68 = nullptr;
}
