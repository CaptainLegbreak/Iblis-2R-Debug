// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141140100;
struct Object_141140100_1;
struct Object_141140100_2;
struct Object_14122ED80_Arg2;
struct UnitTranslationLayer;
struct Object_14122ED80_Arg2
{
    char _unk0x00[0x10];
};
struct Object_141140100_2
{
    void* _unk0x00[2];
};
struct Object_141140100_1
{
    void* _unk0x00[4];
};
struct Object_141140100
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145E6ABDE;   // 0x0000000145E6ABDE
extern char g_0000000145E6E818[];   // 0x0000000145E6E818
class tracy
{
public:
    static float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
};
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014122ED80(void*, Object_14122ED80_Arg2);   // 0x000000014122ED80
void* sub_000000014129DC00(void*, void*, unsigned char);   // 0x000000014129DC00
void* sub_00000001412A23A0(void*, void*, void*);   // 0x00000001412A23A0
class EntitySystem
{
public:
    static void* GetInstance();   // 0x00000001416F7130
};
void* sub_00000001416F7410(void*);   // 0x00000001416F7410

// 0x0000000141140100
void ProcessPerUnitWork(UnitTranslationLayer* pArg1)
{
    Object_141140100 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145E6E818, 1);
    void* pLocal2 = sub_00000001416F7410(EntitySystem::GetInstance());
    Object_141140100_1 tLocal3;
    sub_000000014129DC00(pLocal2, &tLocal3, g_0000000145E6ABDE);
    Object_141140100_2 tLocal4;
    sub_000000014122ED80(&tLocal3, *(Object_14122ED80_Arg2*)sub_00000001412A23A0(&tLocal4, &pLocal2, pArg1));
    sub_000000014033AAB0(&tLocal1);
}
