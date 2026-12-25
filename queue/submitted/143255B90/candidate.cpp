// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431FD090;
struct Object_1432548D0;
struct Object_143255B90;
struct Object_143255B90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_1431FD090* p18;                  // 0x18
    char _unk0x20[0x10];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void sub_00000001432548D0(Object_1432548D0*, Object_1431FD090*);   // 0x00000001432548D0

// 0x0000000143255B90
void sub_0000000143255B90(Object_143255B90* pArg1)
{
    Object_1431FD090* pLocal1 = pArg1->p18;
    sub_00000001432548D0((Object_1432548D0*)(&pArg1[1].n30), pLocal1);
    sub_00000001432548D0((Object_1432548D0*)(&pArg1[0].n30), pLocal1);
    do
    {
        sub_00000001431FD090(pLocal1, pArg1->p08);
        pArg1->p08 = nullptr;
    } while (0);
    do
    {
        sub_00000001431FD090(pLocal1, pArg1->p10);
        pArg1->p10 = nullptr;
    } while (0);
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->p18 = nullptr;
}
