// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143736FF0;
struct Object_143736FF0_1;
struct Object_143736FF0_2;
struct Object_143736FF0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_143736FF0_2* p18;                // 0x18
};
struct Object_143736FF0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
};
struct Object_143736FF0
{
    char _unk0x00[0x9];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x6];
    Object_143736FF0_2* p10;                // 0x10
    char _unk0x18[0xF0];
    Object_143736FF0_1* p108;               // 0x108
};

void sub_0000000143737090(void*, void*, unsigned char);   // 0x0000000143737090

// 0x0000000143736FF0
void sub_0000000143736FF0(Object_143736FF0* pArg1)
{
    if (pArg1->n09)
    {
        pArg1->n09 = 0;
        pArg1->p108->Slot3();
        for (Object_143736FF0_2* pLocal1 = pArg1->p10; pLocal1; pLocal1 = pLocal1->p18)
        {
            if (pLocal1->n04 == 2 || pLocal1->n04 == 1)
                sub_0000000143737090(pArg1, pLocal1, 0);
        }
    }
}
