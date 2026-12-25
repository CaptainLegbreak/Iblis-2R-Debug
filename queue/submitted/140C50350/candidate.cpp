// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C50350;
struct Object_140C50350_1;
struct Object_140C50350
{
    void* _unk0x00[3];
};
struct Object_140C50350_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* sub_0000000140C4F8A0(void*);   // 0x0000000140C4F8A0

// 0x0000000140C50350
void* sub_0000000140C50350(Object_140C50350_1* pArg1, void* pArg2)
{
    *(Object_140C50350*)pArg1 = *(Object_140C50350*)sub_0000000140C4F8A0(pArg2);
    pArg1->n18 = 1;
    return pArg1;
}
