// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14355F210;
struct Object_143561CE0;
struct Object_143563100;
struct Object_1435D0B60;
struct Object_1435D0B60_1;
struct Object_1435D0B60
{
    char _unk0x00[0x10];
    Object_1435D0B60_1* p10;            // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x73];
    unsigned char nC4;                  // 0xC4
};
struct Object_1435D0B60_1
{
    char _unk0x00[0x450];
    unsigned char n450;                 // 0x450
};

struct Object_1435D0910
{
    void sub_00000001435D0910(unsigned char);   // 0x00000001435D0910
    void* _unk0x00[1];
};
bool sub_000000014355F210(Object_14355F210*);   // 0x000000014355F210
void sub_0000000143561CE0(Object_143561CE0*, Object_143563100*);   // 0x0000000143561CE0

// 0x00000001435D0B60
void sub_00000001435D0B60(Object_1435D0B60* pArg1)
{
    if (sub_000000014355F210((Object_14355F210*)pArg1))
    {
        ((Object_1435D0910*)pArg1)->sub_00000001435D0910(2);
        return;
    }
    pArg1->nC4 = 1;
    sub_0000000143561CE0((Object_143561CE0*)(&pArg1->p10->n450), (Object_143563100*)(&pArg1->n50));
}
