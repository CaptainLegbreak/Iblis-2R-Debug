// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LevelTranslationLayer;
struct Object_1410AAD50;
struct Object_1410AAD50_1;
struct Object_1410AAD50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1410AAD50
{
    void* _unk0x00[2];
};

extern char g_0000000145E13608[];   // 0x0000000145E13608
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001410A5870(void*);   // 0x00000001410A5870

// 0x00000001410AAD50
void RemoveDefaultCollision(LevelTranslationLayer* pArg1, void* pArg2, void* pArg3)
{
    Object_1410AAD50 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145E13608, 1);
    sub_00000001410A5870(&((Object_1410AAD50_1*)pArg3)->n08);
    sub_000000014033AAB0(&tLocal1);
}
