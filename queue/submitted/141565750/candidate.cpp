// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141565750;
struct Object_141565750_1;
struct Object_141565750_1
{
    virtual void Slot0();
    virtual void* Slot1(void*, int);
};
struct Object_141565750
{
    char _unk0x00[0x8];
    Object_141565750_1* p08;                // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void sub_000000014093D850(void*);   // 0x000000014093D850
void sub_0000000143700390(void*, void*, void*, void*);   // 0x0000000143700390
void* sub_00000001437172D0(void*, void*);   // 0x00000001437172D0

// 0x0000000141565750
void sub_0000000141565750(void* pArg1, Object_141565750_1* pArg2, void* pArg3, void* pArg4)
{
    ((Object_141565750*)pArg1)->p08 = pArg2;
    ((Object_141565750*)pArg1)->p10 = pArg2->Slot1(pArg3, 16);
    ((Object_141565750*)pArg1)->p18 = pArg3;
    if (0)
        sub_000000014093D850(&pArg4);
    ((Object_141565750*)pArg1)->p20 = sub_00000001437172D0(((Object_141565750*)pArg1)->p10, pArg3);
    sub_0000000143700390(((Object_141565750*)pArg1)->p10, pArg3, pArg4, (void*)"TlsfAlloctor");
}
