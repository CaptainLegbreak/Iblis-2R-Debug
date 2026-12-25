// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140673F60;
struct Object_140673F60_1;
struct Object_140673F60
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140673F60_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void sub_0000000140675FE0(void*, void*);   // 0x0000000140675FE0

// 0x0000000140673F60
void* sub_0000000140673F60(Object_140673F60* pArg1, Object_140673F60_1* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000140675FE0(pLocal1, &pArg2->n08);
    return pArg1;
}
