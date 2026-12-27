// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432B3A10;
struct Object_1432B3BC0;
struct Object_1432B4500;
struct Object_1432E95B0;
struct Object_1432E9620;
struct Object_1432E99D0;
struct Object_1432E9D70;
struct Object_1432E9D70_1;
struct Object_1432E9D70_2;
struct Object_1432E9F40;
struct Object_1432E9D70_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
#pragma pack(push, 1)
struct Object_1432E9D70_1
{
    void* _unk0x00[1];
    char _unk0x08;
};
#pragma pack(pop)
struct Object_1432E9D70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    Object_1432E9D70_1 t09;                 // 0x09
    char _unk0x12[0x2];
    Object_1432E9D70_2 t14;                 // 0x14
    int n20;                                // 0x20
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
    char _unk0x29[0x13];
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned char n3E;                      // 0x3E
};
struct Object_1432B4500
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};

void* Object_143363630_1(void*);   // 0x000000014101D930
namespace pmPackedTextureDesc {
int ArrayLayers(void*);   // 0x00000001432B3680
// iblis: differs the types here are placeholders, and the code is the same
}
int sub_00000001432B3A10(Object_1432B3A10*);   // 0x00000001432B3A10
namespace pmPackedTextureDesc {
int MipLevels(Object_1432B3BC0*);   // 0x00000001432B3BC0
}
namespace pmPackedTextureDesc {
int Type(Object_1432B4500*);   // 0x00000001432B4500
}
int sub_00000001432E95B0(Object_1432E95B0*);   // 0x00000001432E95B0
namespace pmPackedTextureDesc {
int Depth(void*);   // 0x00000001432E95D0
// iblis: differs the types here are placeholders, and the code is the same
}
int sub_00000001432E9620(Object_1432E9620*);   // 0x00000001432E9620
int sub_00000001432E9840(unsigned int*);   // 0x00000001432E9840
int sub_00000001432E99D0(Object_1432E99D0*);   // 0x00000001432E99D0
int sub_00000001432E9F40(Object_1432E9F40*);   // 0x00000001432E9F40
int sub_00000001432EA020(int*);   // 0x00000001432EA020

namespace pmPackedTextureDesc { void Unpack(Object_1432B4500* pArg1, Object_1432E9D70* desc); }

// 0x00000001432E9D70
void pmPackedTextureDesc::Unpack(Object_1432B4500* pArg1, Object_1432E9D70* desc)
{
    desc->n00 = pmPackedTextureDesc::Type(pArg1);
    desc->n08 = sub_00000001432B3A10((Object_1432B3A10*)pArg1);
    Object_1432E9D70_1 tLocal1;
    Object_143363630_1(&tLocal1);
    desc->t09 = tLocal1;
    Object_1432E9D70_2 tLocal2;
    tLocal2.n00 = sub_00000001432EA020((int*)pArg1);
    tLocal2.n04 = sub_00000001432E9840((unsigned int*)pArg1);
    tLocal2.n08 = pmPackedTextureDesc::Depth(pArg1);
    desc->t14 = tLocal2;
    desc->n20 = pmPackedTextureDesc::ArrayLayers(pArg1);
    desc->n24 = pmPackedTextureDesc::MipLevels((Object_1432B3BC0*)pArg1);
    desc->n28 = sub_00000001432E99D0((Object_1432E99D0*)pArg1);
    desc->n04 = sub_00000001432E9F40((Object_1432E9F40*)pArg1);
    desc->n3C = sub_00000001432E95B0((Object_1432E95B0*)pArg1);
    desc->n3D = sub_00000001432E9620((Object_1432E9620*)pArg1);
    desc->n3E = (unsigned char)(pArg1->n08 >> 7 & 1);
}
