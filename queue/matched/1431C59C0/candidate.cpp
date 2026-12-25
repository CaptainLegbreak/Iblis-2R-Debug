// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431CA370;
struct Object_1431CA370_1;
struct Object_1431C59C0;
struct Object_1431C59C0_1;
struct Object_1431C59C0_2;
struct Object_1431C59C0_3;
struct Object_1431C59C0
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_1431C59C0_1
{
    char _unk0x00[0x1F4];
    void* p1F4;                         // 0x1F4
    char _unk0x1FC[0xAC];
    Object_1431C59C0_2* p2A8;           // 0x2A8
};
#pragma pack(pop)
struct Object_1431C59C0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1431C59C0_3
{
    void* _unk0x00[1];
};

extern char g_00000001480A8738[];   // 0x00000001480A8738
extern char g_000000014B0794F8[];   // 0x000000014B0794F8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001431CA370(Object_1431CA370*, Object_1431CA370_1*);   // 0x00000001431CA370
float sub_00000001431CA7E0(void*, void*);   // 0x00000001431CA7E0

namespace PopcornUberBatchKey {
// 0x00000001431C59C0
unsigned char Prepare_1431C59C0(Object_1431C59C0_1* pArg1, void* pArg2)
{
    Object_1431C59C0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001480A8738, 1);
    if (pArg1->p2A8)
    {
        sub_00000001431CA7E0(g_000000014B0794F8, pArg2);
    }
    pArg1->p2A8 = (Object_1431C59C0_2*)sub_00000001431CA370((Object_1431CA370*)g_000000014B0794F8, (Object_1431CA370_1*)pArg1);
    *(Object_1431C59C0_3*)&pArg1->p1F4 = *(Object_1431C59C0_3*)&pArg1->p2A8->p08;
    bool nLocal2 = pArg1->p2A8 != 0;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal2;
}
}
