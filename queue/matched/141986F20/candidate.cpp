// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ReadWriteLock_140782640;
struct Object_141986F20;
struct Object_141986F20_1;
struct Object_141986F20
{
    void* _unk0x00[2];
};
struct Object_141986F20_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};

struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
    void* _unk0x00[1];
};
void sub_0000000140345650(void*);   // 0x0000000140345650
void sub_0000000141992C20(void*);   // 0x0000000141992C20

// 0x0000000141986F20
void sub_0000000141986F20(Object_141986F20_1* pArg1)
{
    Object_141986F20 tLocal1;
    ((ReadGuard_140782640*)(&tLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n00));
    sub_0000000141992C20(&pArg1->n28);
    sub_0000000140345650(&tLocal1);
}
