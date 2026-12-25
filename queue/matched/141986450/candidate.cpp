// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141986450;
struct Object_141987020_Arg2;
struct ReadGuard_140782640;
struct ReadWriteLock_140782640;
struct Object_141987020_Arg2
{
    char _unk0x00[0x84];
};
struct Object_141986450
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};

void sub_0000000140345650(void*);   // 0x0000000140345650
void sub_0000000141987020(void*, Object_141987020_Arg2);   // 0x0000000141987020
void* sub_0000000141994140(void*, void*);   // 0x0000000141994140

// 0x0000000141986450
void sub_0000000141986450(Object_141986450* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n48;
    sub_0000000141987020(pLocal1, *(Object_141987020_Arg2*)pArg2);
    void* pLocal2;
    ((ReadGuard_140782640*)(&pLocal2))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n00));
    void* pLocal3 = &pArg1->n28;
    sub_0000000141994140(pLocal3, pArg2);
    sub_0000000140345650(&pLocal2);
}
