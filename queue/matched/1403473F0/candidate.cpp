// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403473F0;
struct Object_1403473F0
{
    virtual void* Slot0(int);
    virtual void Slot1();
    char ac08[1];                           // 0x08
    char _unk0x09[0x23];
    unsigned int n2C;                       // 0x2C
    int n30;                                // 0x30
};

void sub_000000014378FA40(void*);   // 0x000000014378FA40
void sub_000000014378FA70(void*);   // 0x000000014378FA70
int sub_000000014378FBE0(int);   // 0x000000014378FBE0

// 0x00000001403473F0
int sub_00000001403473F0(Object_1403473F0* pArg1)
{
    Object_1403473F0* pLocal1 = pArg1;
    if (pLocal1->ac08[0])
        sub_000000014378FA70(pLocal1->ac08);
    if (pLocal1->n2C != 0)
        sub_000000014378FA40((void*)(unsigned long long)pLocal1->n2C);
    if (pLocal1->n30 != 4)
        sub_000000014378FBE0(pLocal1->n30);
    pLocal1->Slot1();
    Object_1403473F0* pLocal2 = pLocal1;
    void* pLocal3;
    if (pLocal2)
        pLocal3 = pLocal2->Slot0(1);
    else
        pLocal3 = nullptr;
    return 0;
}
