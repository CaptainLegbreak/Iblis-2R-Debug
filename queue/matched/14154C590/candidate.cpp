// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14154C550;
struct Object_14154C590;
struct Object_14154C590
{
    void* _unk0x00[3];
};

extern char g_0000000145F6A8A8[];   // 0x0000000145F6A8A8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_0000000141119F20(void*);   // 0x0000000141119F20
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_000000014154C550(Object_14154C550*);   // 0x000000014154C550
void sub_000000014378FC10();   // 0x000000014378FC10

namespace PhysicsClothAsset {
// 0x000000014154C590
unsigned char WaitForLoad_14154C590(void* pArg1)
{
    Object_14154C590 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145F6A8A8, 1);
    while (sub_0000000141119F20(pArg1))
    {
        sub_000000014378FC10();
    }
    unsigned char nLocal2 = (unsigned char)sub_000000014154C550((Object_14154C550*)pArg1);
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal2;
}
}
