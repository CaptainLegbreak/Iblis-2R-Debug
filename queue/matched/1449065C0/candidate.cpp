// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449065C0;
struct Object_1449065C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
};

struct Callback_141086010
{
    ~Callback_141086010();   // 0x0000000143D6C4C0
    void* _unk0x00[1];
};
struct Message_0000000140B9D430
{
    ~Message_0000000140B9D430();   // 0x0000000144B95D40
    void* _unk0x00[1];
};
struct Message_141086010
{
    ~Message_141086010();   // 0x0000000144B4C600
    void* _unk0x00[1];
};

// 0x00000001449065C0
void sub_00000001449065C0(Object_1449065C0* pArg1)
{
    ((Callback_141086010*)(&pArg1->n58))->Callback_141086010::~Callback_141086010();
    ((Message_0000000140B9D430*)(&pArg1->n30))->Message_0000000140B9D430::~Message_0000000140B9D430();
    ((Message_141086010*)(&pArg1->n08))->Message_141086010::~Message_141086010();
}
