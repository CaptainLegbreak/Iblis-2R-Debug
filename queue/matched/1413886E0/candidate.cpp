// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413886E0;
struct Object_1413886E0
{
    void* _unk0x00[3];
};

extern char g_0000000145E6E8B8[];   // 0x0000000145E6E8B8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sProcessPendingUnitVfxOperations();   // 0x0000000141153CA0

// 0x00000001413886E0
unsigned char sub_00000001413886E0(void* pArg1, unsigned char nArg2)
{
    Object_1413886E0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145E6E8B8, 1);
    sProcessPendingUnitVfxOperations();
    unsigned char nLocal2 = 1;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal2;
}
