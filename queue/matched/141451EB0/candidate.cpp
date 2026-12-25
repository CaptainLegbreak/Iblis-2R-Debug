// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141092090;
struct Object_141451EB0;
struct Object_141451EB0_1;
struct Object_141451EB0_2;
struct Object_141451EB0
{
    long long _unk0x00[5];
};
struct Object_141451EB0_1
{
    void* _unk0x00[5];
};
struct Object_141451EB0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_0000000141092090(Object_141092090*);   // 0x0000000141092090

// 0x0000000141451EB0
void sub_0000000141451EB0(Object_141451EB0_2* pArg1)
{
    Object_141451EB0_1 tLocal1 = {};
    *(Object_141451EB0*)(&pArg1->n28) = *(Object_141451EB0*)sub_0000000141092090((Object_141092090*)(&tLocal1));
}
