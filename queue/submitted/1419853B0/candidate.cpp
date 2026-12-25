// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ReadWriteLock_140782640;
struct Object_1419853B0;
struct Object_1419853B0_1;
struct Object_1419853B0_2;
struct Object_1419853B0_3;
struct Object_1419853B0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1419853B0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x87];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x7];
    unsigned char nA8;                  // 0xA8
};
struct Object_1419853B0_2
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                 // 0x1B0
};
struct Object_1419853B0_3
{
    unsigned char n00;                  // 0x00
};

struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
    void* _unk0x00[1];
};
namespace blz {
struct mutex
{
    ~mutex();   // 0x000000014033AB80
    void* _unk0x00[1];
};
}
void sub_0000000140345650(void*);   // 0x0000000140345650
void* sub_00000001419855E0();   // 0x00000001419855E0
void sub_0000000141987530(void*);   // 0x0000000141987530
void* sub_000000014198AC10(void*, void*, int);   // 0x000000014198AC10
void sub_000000014198E090(void*);   // 0x000000014198E090
void* sub_0000000141994140(void*, void*);   // 0x0000000141994140

// 0x00000001419853B0
void sub_00000001419853B0(Object_1419853B0_1* pArg1)
{
    Object_1419853B0* pLocal1 = (Object_1419853B0*)sub_00000001419855E0();
    void* pLocal2;
    ((ReadGuard_140782640*)(&pLocal2))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pLocal1->n00));
    void* pLocal3 = &pLocal1->n28;
    sub_0000000141994140(pLocal3, &pArg1->n18);
    sub_000000014198AC10(&((Object_1419853B0_2*)sub_00000001419855E0())->n1B0, &((Object_1419853B0_3*)(&pArg1->n10))->n00, 5);
    sub_0000000140345650(&pLocal2);
    if (pArg1->p08)
    {
        sub_0000000141987530(pArg1->p08);
        pArg1->p08 = 0;
    }
    sub_000000014198E090(&pArg1->nA8);
    ((blz::mutex*)(&pArg1->nA0))->blz::mutex::~mutex();
}
