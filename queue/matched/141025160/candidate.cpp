// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_141025160;
struct Object_141025160_1;
struct Object_141025160_2;
struct Object_141025160
{
    char _unk0x00[0x1];
    E8 n01;                             // 0x01
};
struct Object_141025160_1
{
    char _unk0x00[0x8];
    Object_141025160* p08;              // 0x08
};
struct Object_141025160_2
{
    void* _unk0x00[2];
};


// 0x0000000141025160
void* sub_0000000141025160(Object_141025160_1* pArg1, void* pArg2)
{
    if (pArg1->p08->n01 == (E8)2)
    {
        pArg1->p08->n01 = (E8)3;
    }
    else
    {
        pArg1->p08->n01 = (E8)1;
    }
    *(Object_141025160_2*)pArg2 = *(Object_141025160_2*)pArg1;
    return pArg2;
}
