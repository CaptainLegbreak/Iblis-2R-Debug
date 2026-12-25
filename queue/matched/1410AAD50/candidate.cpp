// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410A5870;
struct Object_1410AAD50;
struct Object_1410AAD50_1;
struct Object_1410AAD50
{
    void* _unk0x00[2];
};
struct Object_1410AAD50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_0000000145E13608[];   // 0x0000000145E13608
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001410A5870(Object_1410A5870*);   // 0x00000001410A5870

namespace LevelTranslationLayer {
// 0x00000001410AAD50
void RemoveDefaultCollision(void* pArg1, void* pArg2, Object_1410AAD50_1* pArg3)
{
    Object_1410AAD50 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145E13608, 1);
    sub_00000001410A5870((Object_1410A5870*)(&pArg3->n08));
    sub_000000014033AAB0(&tLocal1);
}
}
