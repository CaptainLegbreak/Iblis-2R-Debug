// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1432B3BE0;
struct Object_1432B3BE0_1;
struct Bits32_0_4 { unsigned int b : 4; };
struct Bits32_0_5 { unsigned int b : 5; };
struct Bits32_0_16 { unsigned int b : 16; };
struct Bits32_4_8 { unsigned int : 4; unsigned int b : 8; };
struct Bits32_5_1 { unsigned int : 5; unsigned int b : 1; };
struct Bits32_6_1 { unsigned int : 6; unsigned int b : 1; };
struct Bits32_7_1 { unsigned int : 7; unsigned int b : 1; };
struct Bits32_12_11 { unsigned int : 12; unsigned int b : 11; };
struct Bits32_16_16 { unsigned int : 16; unsigned int b : 16; };
struct Bits32_23_4 { unsigned int : 23; unsigned int b : 4; };
struct Bits32_27_3 { unsigned int : 27; unsigned int b : 3; };
struct Object_1432B3BE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_1432B3BE0_1
{
    E8 type;                                // 0x00
    char _unk0x01[0x3];
    int usage;                              // 0x04
    unsigned char format;                   // 0x08
    char _unk0x09[0xB];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int arrayLayers;                        // 0x20
    int mipLevels;                          // 0x24
    unsigned char sampleCount;              // 0x28
    char _unk0x29[0x13];
    unsigned char allowsFormatConversion;   // 0x3C
    unsigned char disableCompression;       // 0x3D
    unsigned char memoryless;               // 0x3E
};


namespace pmPackedTextureDesc { void Pack(Object_1432B3BE0* pArg1, Object_1432B3BE0_1* desc); }

// 0x00000001432B3BE0
void pmPackedTextureDesc::Pack(Object_1432B3BE0* pArg1, Object_1432B3BE0_1* desc)
{
    ((Bits32_0_16*)&pArg1->n00)->b = desc->n14 - 1;
    ((Bits32_16_16*)&pArg1->n00)->b = desc->n18 - 1;
    ((Bits32_0_4*)&pArg1->n04)->b = (int)desc->type;
    ((Bits32_4_8*)&pArg1->n04)->b = desc->format;
    ((Bits32_12_11*)&pArg1->n04)->b = (desc->type == (E8)8 ? desc->n1C : desc->arrayLayers) - 1;
    ((Bits32_23_4*)&pArg1->n04)->b = desc->mipLevels - 1;
    ((Bits32_27_3*)&pArg1->n04)->b = desc->sampleCount;
    ((Bits32_0_5*)&pArg1->n08)->b = desc->usage;
    ((Bits32_5_1*)&pArg1->n08)->b = desc->allowsFormatConversion;
    ((Bits32_6_1*)&pArg1->n08)->b = desc->disableCompression;
    ((Bits32_7_1*)&pArg1->n08)->b = desc->memoryless;
}
