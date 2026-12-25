// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141987020;
struct ReadWriteLock_140782640;
struct Object_141987020
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};

void sub_0000000140345650(void*);   // 0x0000000140345650
bool sub_00000001419962A0(void*, void*);   // 0x00000001419962A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141987020
void sub_0000000141987020(Object_141987020* pArg1, void* pArg2)
{
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n00));
    void* pLocal2 = &pArg1->n28;
    sub_00000001419962A0(pLocal2, pArg2);
    sub_0000000140345650(&pLocal1);
}
