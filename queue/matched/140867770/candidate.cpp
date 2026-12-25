// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140867770;
struct Object_140867770_1;
struct Object_140867770
{
    short n00;                          // 0x00
};
struct Object_140867770_1
{
    char _unk0x00[8];
};

void sub_0000000140678E30(void*);   // 0x0000000140678E30
void* sub_0000000140867AB0(void*);   // 0x0000000140867AB0
void* sub_0000000140867C90(void*, void*);   // 0x0000000140867C90
void sub_0000000140868A60(void*, void*);   // 0x0000000140868A60

// 0x0000000140867770
void* sub_0000000140867770(void* pArg1, void* pArg2)
{
    int nLocal1 = ((Object_140867770*)sub_0000000140867AB0(pArg2))->n00;
    Object_140867770_1 tLocal3;
    void* pLocal2 = sub_0000000140867C90(&tLocal3, &nLocal1);
    sub_0000000140868A60(pLocal2, pArg1);
    sub_0000000140678E30(&tLocal3);
    return pArg1;
}
