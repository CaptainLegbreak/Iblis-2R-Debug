// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437A1C20;
struct Object_1437A1C20_1;
struct Object_1437A1C20
{
    void* p00;                          // 0x00
};
struct Object_1437A1C20_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
};


namespace _bcObjectPoolBlock { void Free(Object_1437A1C20_1* pArg1, void* address); }

// 0x00000001437A1C20
void _bcObjectPoolBlock::Free(Object_1437A1C20_1* pArg1, void* address)
{
    Object_1437A1C20* link = (Object_1437A1C20*)address;
    link->p00 = pArg1->p10;
    pArg1->p10 = link;
    ++pArg1->n20;
}
