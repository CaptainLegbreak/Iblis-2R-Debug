// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141986F70;
struct Object_141996810;
struct ReadGuard_140782640;
struct ReadWriteLock_140782640;
struct Object_141986F70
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
void sub_0000000141996810(Object_141996810*, long long, long long);   // 0x0000000141996810

// 0x0000000141986F70
void sub_0000000141986F70(Object_141986F70* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n00));
    Object_141996810* pLocal2 = (Object_141996810*)(&pArg1->n28);
    sub_0000000141996810(pLocal2, (long long)pArg2, (long long)pArg3);
    sub_0000000140345650(&pLocal1);
}
