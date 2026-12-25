// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141986FD0;
struct ReadWriteLock_140782640;
struct Object_141986FD0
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
bool sub_0000000141995770(void*);   // 0x0000000141995770
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141986FD0
bool sub_0000000141986FD0(Object_141986FD0* pArg1)
{
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n00));
    bool bLocal2 = sub_0000000141995770(&pArg1->n28);
    sub_0000000140345650(&pLocal1);
    return bLocal2;
}
