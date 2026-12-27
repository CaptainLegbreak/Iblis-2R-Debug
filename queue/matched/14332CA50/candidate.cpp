// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432B3A10;
struct Object_1432B4500;
struct Object_14332CA50;
struct Object_14332CA50
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

bool sub_00000001432B3A10(Object_1432B3A10*);   // 0x00000001432B3A10
// iblis: differs the caller takes one byte
namespace pmPackedTextureDesc {
bool Type(Object_1432B4500*);   // 0x00000001432B4500
// iblis: differs the caller takes one byte
}
namespace pm_dx11 { namespace Device {
void CreateStagingTexture(void*, void*, unsigned char, unsigned char, void*, unsigned char);   // 0x00000001432F8630
// iblis: differs the types here are placeholders, and the code is the same
} }

// 0x000000014332CA50
void sub_000000014332CA50(void* pArg1, void* pArg2, Object_14332CA50* pArg3, void* pArg4, unsigned char nArg5)
{
    pm_dx11::Device::CreateStagingTexture(pArg1, pArg2, (unsigned char)pmPackedTextureDesc::Type((Object_1432B4500*)(&pArg3->n18)), (unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&pArg3->n18)), pArg4, nArg5);
}
