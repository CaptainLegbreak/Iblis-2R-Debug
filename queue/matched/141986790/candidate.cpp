// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ReadWriteLock_140782640;
struct Object_141986790;
struct Object_141986790_1;
struct Object_141986790
{
    void* _unk0x00[2];
};
struct Object_141986790_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1E7];
    unsigned char n1E8;                 // 0x1E8
};

struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
    void* _unk0x00[1];
};
struct sub_00000001408686B0_Vector
{
    void sub_00000001408686B0();   // 0x00000001408686B0
    void* _unk0x00[1];
};
void sub_0000000140345650(void*);   // 0x0000000140345650

// 0x0000000141986790
void sub_0000000141986790(Object_141986790_1* pArg1)
{
    Object_141986790 tLocal1;
    ((ReadGuard_140782640*)(&tLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n00));
    ((sub_00000001408686B0_Vector*)(&pArg1->n1E8))->sub_00000001408686B0();
    sub_0000000140345650(&tLocal1);
}
