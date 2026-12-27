// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432E9860;
struct pmBufferDesc;
struct Bits32_0_2 { unsigned int b : 2; };
struct Bits32_2_14 { unsigned int : 2; unsigned int b : 14; };
struct Bits32_16_1 { unsigned int : 16; unsigned int b : 1; };
struct Bits32_17_12 { unsigned int : 17; unsigned int b : 12; };
struct Object_1432E9860
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct pmBufferDesc
{
    unsigned char heapType;                 // 0x00
    char _unk0x01[0x3];
    int usage;                              // 0x04
    int flags;                              // 0x08
    int size;                               // 0x0C
    int stride;                             // 0x10
};


namespace pmPackedBufferDesc { void Pack(Object_1432E9860* pArg1, pmBufferDesc* desc); }

// 0x00000001432E9860
void pmPackedBufferDesc::Pack(Object_1432E9860* pArg1, pmBufferDesc* desc)
{
    ((Bits32_0_2*)&pArg1->n00)->b = desc->heapType;
    ((Bits32_2_14*)&pArg1->n00)->b = desc->usage;
    ((Bits32_16_1*)&pArg1->n00)->b = desc->flags;
    ((Bits32_17_12*)&pArg1->n00)->b = desc->stride;
    pArg1->n04 = desc->size;
}
