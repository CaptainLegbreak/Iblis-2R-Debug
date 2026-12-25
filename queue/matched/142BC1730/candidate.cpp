// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BC1730;
struct Object_142BC1730_1;
struct Object_142BC1730_2;
struct Object_142BC1730
{
    void* _unk0x00[2];
};
struct Object_142BC1730_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142BC1730_2
{
    unsigned char n00;                  // 0x00
};


// 0x0000000142BC1730
void* sub_0000000142BC1730(Object_142BC1730_1* pArg1, void* pArg2, Object_142BC1730_2* pArg3)
{
    *(Object_142BC1730*)pArg1 = *(Object_142BC1730*)pArg2;
    pArg1->n10 = pArg3->n00;
    return pArg1;
}
