// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgLevelStrc;
struct Object_140B5AAD0_2;
struct D2DrlgLevelStrc
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x50];
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x20];
    D2DrlgLevelStrc* p98;               // 0x98
};
struct Object_140B5AAD0_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};


// 0x0000000140B5AAD0
void sub_0000000140B5AAD0(D2DrlgLevelStrc* pArg1)
{
    Object_140B5AAD0_2* pLocal1 = (Object_140B5AAD0_2*)pArg1->p98->p18;
    pArg1->n70 = pLocal1->n10;
    pArg1->n74 = pLocal1->n14;
}
