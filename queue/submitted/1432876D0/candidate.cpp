// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432876D0;
struct Object_1432876D0_1;
struct ReadWriteLock_140782640;
struct Object_1432876D0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1432876D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x87];
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};

void sub_0000000140345650(void*);   // 0x0000000140345650

// 0x00000001432876D0
void sub_00000001432876D0(Object_1432876D0* pArg1, Object_1432876D0_1* pArg2)
{
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n10));
    pArg2->p00 = pArg1->p98;
    pArg2->p08 = pArg1->pA0;
    sub_0000000140345650(&pLocal1);
}
