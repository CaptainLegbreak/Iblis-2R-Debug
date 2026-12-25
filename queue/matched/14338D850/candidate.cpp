// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14338D850;
struct Object_14338D850_1;
struct Object_14338D850_2;
struct Object_143391700;
struct Object_14338D850_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14338D850_1
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x8C7];
    unsigned char nB98;                     // 0xB98
};
struct Object_14338D850
{
    char _unk0x00[0x28];
    Object_14338D850_1* p28;                // 0x28
    Object_14338D850_2* p30;                // 0x30
    char _unk0x38[0x20];
    void* p58;                              // 0x58
    void* p60;                              // 0x60
};

void sub_0000000143391700(Object_143391700*, void*);   // 0x0000000143391700
void sub_00000001433B7F00(void*, void*);   // 0x00000001433B7F00

// 0x000000014338D850
void sub_000000014338D850(Object_14338D850* pArg1)
{
    if (pArg1->p58)
    {
        sub_0000000143391700((Object_143391700*)(&pArg1->p28->n2D0), pArg1->p58);
        pArg1->p58 = nullptr;
    }
    if (pArg1->p60)
    {
        sub_00000001433B7F00(&pArg1->p28->nB98, pArg1->p60);
        pArg1->p60 = nullptr;
    }
    if (pArg1->p30)
    {
        pArg1->p30->Slot2();
        pArg1->p30 = nullptr;
    }
}
