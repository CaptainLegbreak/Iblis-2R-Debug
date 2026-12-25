// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431AB540;
struct Object_1431AB540_1;
struct Object_1431A6FC0;
struct Object_1431A6FC0_1;
struct Object_1431A6FC0_2;
struct Object_1431A6FC0_3;
struct Object_1431A6FC0
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_1431A6FC0_1
{
    char _unk0x00[0x1F4];
    void* p1F4;                         // 0x1F4
    char _unk0x1FC[0x94];
    Object_1431A6FC0_2* p290;           // 0x290
};
#pragma pack(pop)
struct Object_1431A6FC0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1431A6FC0_3
{
    long long _unk0x00[1];
};

extern char g_000000014801E768[];   // 0x000000014801E768
extern char g_000000014B079420[];   // 0x000000014B079420
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001431AB540(Object_1431AB540*, Object_1431AB540_1*);   // 0x00000001431AB540
float sub_00000001431ABAA0(void*, void*);   // 0x00000001431ABAA0

namespace PopcornLiquidBatchKey {
// 0x00000001431A6FC0
unsigned char Prepare_1431A6FC0(Object_1431A6FC0_1* pArg1, void* pArg2)
{
    Object_1431A6FC0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_000000014801E768, 1);
    if (pArg1->p290)
    {
        sub_00000001431ABAA0(g_000000014B079420, pArg2);
    }
    pArg1->p290 = (Object_1431A6FC0_2*)sub_00000001431AB540((Object_1431AB540*)g_000000014B079420, (Object_1431AB540_1*)pArg1);
    *(Object_1431A6FC0_3*)&pArg1->p1F4 = *(Object_1431A6FC0_3*)&pArg1->p290->p08;
    bool nLocal2 = pArg1->p290 != 0;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal2;
}
}
