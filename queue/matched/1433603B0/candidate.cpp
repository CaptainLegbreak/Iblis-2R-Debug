// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433603B0;
struct Object_1433603B0_1;
struct Object_1433603B0_2;
struct Object_1433603B0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433603B0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x2B8];
    unsigned char n2D0;                     // 0x2D0
};
struct Object_1433603B0
{
    char _unk0x00[0x10];
    Object_1433603B0_2* p10;                // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
};

void sub_000000014336CBC0(void*, void*);   // 0x000000014336CBC0
void sub_00000001433989F0(void*, void*);   // 0x00000001433989F0
bool sub_00000001433A05C0(void*);   // 0x00000001433A05C0

// 0x00000001433603B0
void sub_00000001433603B0(Object_1433603B0_1* pArg1, Object_1433603B0* pArg2)
{
    Object_1433603B0* pLocal1 = pArg2;
    if (pLocal1)
    {
        if (sub_00000001433A05C0(&pLocal1->n28))
            sub_00000001433989F0(&pArg1->n2D0, &pLocal1->n28);
        if (pLocal1->p10)
        {
            pLocal1->p10->Slot2();
            pLocal1->p10 = nullptr;
        }
        sub_000000014336CBC0(pArg1->p10, pLocal1);
    }
}
