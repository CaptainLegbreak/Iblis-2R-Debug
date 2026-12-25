// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CB6BE0;
struct Object_142CB6BE0
{
    void* _unk0x00[2];
};

extern char g_00000001479BF790[];   // 0x00000001479BF790
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001413AF190();   // 0x00000001413AF190
void sub_0000000142DA1D30(void*);   // 0x0000000142DA1D30

// 0x0000000142CB6BE0
void sub_0000000142CB6BE0(void* pArg1, void* pArg2)
{
    Object_142CB6BE0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479BF790, 1);
    sub_0000000142DA1D30(sub_00000001413AF190());
    sub_000000014033AAB0(&tLocal1);
}
