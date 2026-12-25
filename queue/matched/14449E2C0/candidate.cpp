// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14449E2C0;
struct Object_14449E2C0_1;
struct Object_14449E2C0_2;
struct Object_14449E2C0_3;
struct Object_14449E2C0_3
{
    int _unk0x00[1];
};
struct Object_14449E2C0
{
    char _unk0x00[0x13080];
    unsigned char n13080;               // 0x13080
    char _unk0x13081[0x10B17];
    Object_14449E2C0_3 a23B98[1];
};
struct Object_14449E2C0_2
{
    char _unk0x00[4];
};
struct Object_14449E2C0_1
{
    char _unk0x00[0xF67];
    Object_14449E2C0_2 aF67[1];
};


// 0x000000014449E2C0
void sub_000000014449E2C0(Object_14449E2C0* pArg1, int nArg2)
{
    Object_14449E2C0_1* pLocal1 = (Object_14449E2C0_1*)(&pArg1->n13080);
    ((unsigned char*)(&pLocal1->aF67[1]))[0] = ((unsigned char*)(&pArg1->a23B98[1]))[0];
    ((unsigned char*)(&pLocal1->aF67[1]))[1] = ((unsigned char*)(&pArg1->a23B98[1]))[1];
    ((unsigned char*)(&pLocal1->aF67[1]))[2] = ((unsigned char*)(&pArg1->a23B98[1]))[2];
    ((unsigned char*)(&pLocal1->aF67[1]))[3] = ((unsigned char*)(&pArg1->a23B98[1]))[3];
}
