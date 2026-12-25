// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145169900;
struct Object_14516D6D0;
struct Object_145168900;
struct Object_145168900
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x4F];
    unsigned char nC0;                  // 0xC0
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
extern char g_00000001493930F0[];   // 0x00000001493930F0
void sub_0000000145169390(void*);   // 0x0000000145169390
void sub_0000000145169700(void*);   // 0x0000000145169700
void sub_00000001451698E0(void*);   // 0x00000001451698E0
void sub_0000000145169900(Object_145169900*);   // 0x0000000145169900
void sub_000000014516D6D0(Object_14516D6D0*);   // 0x000000014516D6D0

// 0x0000000145168900
void sub_0000000145168900(Object_145168900* pArg1)
{
    pArg1->p00 = g_00000001493930F0;
    sub_000000014516D6D0((Object_14516D6D0*)pArg1);
    sub_0000000145169900((Object_145169900*)(&pArg1->nC0));
    ((Inner_141321170*)(&pArg1->n70))->Inner_141321170::~Inner_141321170();
    ((Inner_141321170*)(&pArg1->n38))->Inner_141321170::~Inner_141321170();
    sub_0000000145169700(&pArg1->n28);
    sub_0000000145169390(&pArg1->n08);
    sub_00000001451698E0(pArg1);
}
