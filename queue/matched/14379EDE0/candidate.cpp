// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14379FE20;
struct Object_14379FE20_2;
struct Object_14379EDE0;
struct Object_14379EDE0_1;
struct Object_14379EDE0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
};
struct Object_14379EDE0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};

void sub_000000014379FE20(Object_14379FE20_2*, Object_14379FE20*);   // 0x000000014379FE20
void* sub_00000001437A1520(void*);   // 0x00000001437A1520
namespace _bcObjectPoolListLink { 
void* _bcObjectPoolListLink(void*);   // 0x00000001437A17E0
}

// 0x000000014379EDE0
void* sub_000000014379EDE0(Object_14379EDE0* pArg1, Object_14379EDE0_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    _bcObjectPoolListLink::_bcObjectPoolListLink(&pArg1->n18);
    _bcObjectPoolListLink::_bcObjectPoolListLink(&pArg1->n28);
    sub_000000014379FE20((Object_14379FE20_2*)pArg1, (Object_14379FE20*)sub_00000001437A1520(pArg2));
    return pArg1;
}
