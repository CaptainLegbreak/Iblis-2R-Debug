// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LevelTranslationLayer;
struct Object_1410ABFE0;
struct Object_1410ABFE0_1;
struct Object_1410ABFE0_2;
struct Object_1410ABFE0_2
{
    void* _unk0x00[5];
};
struct Object_1410ABFE0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1410ABFE0
{
    void* _unk0x00[2];
};

extern char g_0000000145E131C8[];   // 0x0000000145E131C8
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_00000001410E6A80(void*, unsigned char);   // 0x00000001410E6A80
void* sub_00000001410FFF90(void*, void*);   // 0x00000001410FFF90
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7410(void*);   // 0x00000001416F7410

// 0x00000001410ABFE0
void UpdateParallax(LevelTranslationLayer* pArg1)
{
    Object_1410ABFE0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145E131C8, 1);
    void* pLocal2 = sub_00000001416F7410(EntitySystem::GetInstance());
    Object_1410ABFE0_1 tLocal3 = {};
    Object_1410ABFE0_2 tLocal4;
    void* pLocal5 = sub_00000001410FFF90(pLocal2, &tLocal4);
    unsigned char nLocal6 = tLocal3.n00;
    sub_00000001410E6A80(pLocal5, nLocal6);
    sub_000000014033AAB0(&tLocal1);
}
