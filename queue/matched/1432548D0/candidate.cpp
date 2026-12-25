// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD090;
struct Object_1432548D0;
struct Object_1432548D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090

// 0x00000001432548D0
void sub_00000001432548D0(Object_1432548D0* pArg1, Object_1431FD090* pArg2)
{
    do
    {
        sub_00000001431FD090(pArg2, pArg1->p28);
        pArg1->p28 = nullptr;
    } while (0);
    pArg1->n20 = 0;
    pArg1->p30 = nullptr;
    do
    {
        sub_00000001431FD090(pArg2, pArg1->p10);
        pArg1->p10 = nullptr;
    } while (0);
    do
    {
        sub_00000001431FD090(pArg2, pArg1->p08);
        pArg1->p08 = nullptr;
    } while (0);
    pArg1->n04 = 0;
    pArg1->n00 = 0;
    pArg1->p18 = nullptr;
}
