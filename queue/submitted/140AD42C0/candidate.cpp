// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140AD6E80_2;
struct Object_140AD42C0_1;
struct Object_140AD42C0_2;
struct Object_140AD42C0_3;
struct D2DynamicPathStrc
{
    char _unk0x00[0x388];
    void* p388;                         // 0x388
};
struct Object_140AD42C0_1
{
    char _unk0x00[0x160];
    int n160;                           // 0x160
    unsigned char n164;                 // 0x164
};
struct Object_140AD42C0_2
{
    int _unk0x00[11];
};
struct Object_140AD42C0_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

int sub_0000000140367DA0();   // 0x0000000140367DA0
void sub_0000000140AD6E80(D2DynamicPathStrc*, Object_140AD6E80_2*);   // 0x0000000140AD6E80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140AD42C0
void sub_0000000140AD42C0(D2DynamicPathStrc* pArg1)
{
    Object_140AD42C0_1* pLocal1 = (Object_140AD42C0_1*)pArg1->p388;
    if (!pLocal1 || !pLocal1->n164)
    {
        return;
    }
    Object_140AD42C0_3* pLocal2 = (Object_140AD42C0_3*)(&((Object_140AD42C0_2*)pLocal1)[pLocal1->n160]);
    if (pLocal2->n08 && pLocal2->n08 != sub_0000000140367DA0())
    {
        pLocal1->n160 = (pLocal1->n160 + 1) % 8;
    }
    sub_0000000140AD6E80((D2DynamicPathStrc*)pArg1, (Object_140AD6E80_2*)(&((Object_140AD42C0_2*)pLocal1)[pLocal1->n160]));
}
