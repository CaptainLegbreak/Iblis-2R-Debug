// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432E9940;
struct pmHeapDesc;
struct Bits32_0_2 { unsigned int b : 2; };
struct Bits32_2_4 { unsigned int : 2; unsigned int b : 4; };
struct Object_1432E9940
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};
struct pmHeapDesc
{
    unsigned char type;                     // 0x00
    unsigned char priority;                 // 0x01
    char _unk0x02[0x2];
    int alignment;                          // 0x04
    void* size;                             // 0x08
};


// 0x00000001432E9940
void sub_00000001432E9940(Object_1432E9940* pArg1, pmHeapDesc* desc)
{
    ((Bits32_0_2*)&pArg1->n00)->b = desc->type;
    ((Bits32_2_4*)&pArg1->n00)->b = desc->priority;
    pArg1->n04 = desc->alignment;
    pArg1->p08 = desc->size;
}
