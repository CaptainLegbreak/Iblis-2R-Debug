// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435D6E50;
struct ReadWriteLock_140782640;
struct Object_1435D6E50
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0xB3];
    unsigned char n17C;                     // 0x17C
    char _unk0x17D[0x3];
    void* p180;                             // 0x180
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};

void sub_0000000140345650(void*);   // 0x0000000140345650

// 0x00000001435D6E50
void* sub_00000001435D6E50(Object_1435D6E50* pArg1)
{
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->nC8));
    pArg1->n17C = 0;
    void* pLocal2 = pArg1->p180;
    sub_0000000140345650(&pLocal1);
    return pLocal2;
}
