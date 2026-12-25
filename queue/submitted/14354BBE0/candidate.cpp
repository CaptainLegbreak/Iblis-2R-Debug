// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354BBE0;
struct ReadWriteLock_140782640;
struct Object_14354BBE0
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x2B];
    unsigned char n10C;                     // 0x10C
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};

void sub_0000000140345650(void*);   // 0x0000000140345650
int sub_000000014121A0A0(void*, int);   // 0x000000014121A0A0
void sub_000000014354B6B0(void*);   // 0x000000014354B6B0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014354BBE0
void sub_000000014354BBE0(Object_14354BBE0* pArg1)
{
    sub_000000014121A0A0(&pArg1->n10C, 5);
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->nE0));
    sub_000000014354B6B0(pArg1);
    sub_0000000140345650(&pLocal1);
}
