// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434BF190;
struct Object_1434BF190_1;
struct Object_1434BF190_2;
struct Object_1434BF190_3;
struct Object_1434BF190_3
{
    virtual void* Slot0(int);
};
struct Object_1434BF190_2
{
    virtual void* Slot0(int);
};
struct Object_1434BF190_1
{
    char _unk0x00[0x10];
    Object_1434BF190_3* p10;                // 0x10
    char _unk0x18[0x8];
    Object_1434BF190* p20;                  // 0x20
    Object_1434BF190_2* p28;                // 0x28
};
struct Object_1434BF190
{
    virtual void* Slot0(int);
};

// 0x00000001434BF190
void sub_00000001434BF190(Object_1434BF190_1* pArg1)
{
    Object_1434BF190* pLocal1 = pArg1->p20;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    Object_1434BF190_2* pLocal3 = pArg1->p28;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = pLocal3->Slot0(1);
    else
        pLocal4 = nullptr;
    Object_1434BF190_3* pLocal5 = pArg1->p10;
    void* pLocal6;
    if (pLocal5)
        pLocal6 = pLocal5->Slot0(1);
    else
        pLocal6 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p10 = nullptr;
}
