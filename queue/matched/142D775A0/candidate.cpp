// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_0000000142D77600_Result;
struct Object_142D775A0;
struct Object_142D775A0
{
    void* _unk0x00[2];
};

extern char g_00000001479D6E18[];   // 0x00000001479D6E18
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void CreateTextureDataFromFile(void*, void*);   // 0x0000000142D7AD00
void sub_0000000142D7E5C0(sub_0000000142D77600_Result*, void*, void(*)());   // 0x0000000142D7E5C0

namespace TextureCache {
// 0x0000000142D775A0
void* FindOrLoadTexture(void* pArg1, void* pArg2, void* pArg3)
{
    Object_142D775A0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479D6E18, 1);
    sub_0000000142D7E5C0((sub_0000000142D77600_Result*)pArg2, pArg3, (void(*)())CreateTextureDataFromFile);
    sub_000000014033AAB0(&tLocal1);
    return pArg2;
}
}
