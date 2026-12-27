// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1432B3A10;
struct Object_1432B3BC0;
struct Object_1432B4500;
struct pmTextureViewDesc;
struct pmTextureViewDesc
{
    char _unk0x00[0x8];
    E8 type;                                // 0x08
    E8 format;                              // 0x09
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
};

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
int pmGetSliceCount(unsigned char, int);   // 0x00000001433CB450

// 0x00000001432A1F20
void pmInitTextureViewDescDefaults(pmTextureViewDesc* viewDesc, void* packedTexDesc)
{
    unsigned char type = packedTexDesc ? (unsigned char)pmPackedTextureDesc::Type((Object_1432B4500*)packedTexDesc) : (unsigned char)9;
    if (viewDesc->type == (E8)9)
    {
        viewDesc->type = (E8)type;
    }
    if (viewDesc->format == (E8)136 && packedTexDesc)
    {
        viewDesc->format = (E8)(unsigned char)sub_00000001432B3A10((Object_1432B3A10*)packedTexDesc);
    }
    if (!viewDesc->n10)
    {
        viewDesc->n10 = packedTexDesc ? pmPackedTextureDesc::MipLevels((Object_1432B3BC0*)packedTexDesc) - viewDesc->n0C : 1;
    }
    if (!viewDesc->n18)
    {
        viewDesc->n18 = pmGetSliceCount(type, packedTexDesc ? pmPackedTextureDesc::ArrayLayers(packedTexDesc) : 1);
        viewDesc->n18 -= viewDesc->n14;
    }
}
