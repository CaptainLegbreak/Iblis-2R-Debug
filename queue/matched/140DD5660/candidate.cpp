// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DD5660;
struct Object_140DD5660_1;
struct Object_140DD5660
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_140DD5660_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

void sub_0000000140DD5540(void*, void*);   // 0x0000000140DD5540

// 0x0000000140DD5660
void* sub_0000000140DD5660(Object_140DD5660* pArg1, void* pArg2, Object_140DD5660_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140DD5660*)(&pArg1->n0C), pArg3 = (Object_140DD5660_1*)(&pArg3->n0C))
    {
        sub_0000000140DD5540(pArg1, pArg3);
    }
    return pArg3;
}
