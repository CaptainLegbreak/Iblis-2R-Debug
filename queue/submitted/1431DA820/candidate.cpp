// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431DA820;
struct Object_1431DA820_1;
struct Object_1431DA820_2;
struct Object_1431DA820_3;
struct Object_1431DA820
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_1431DA820_1
{
    char _unk0x00[0x1F4];
    void* p1F4;                         // 0x1F4
    char _unk0x1FC[0x2C];
    Object_1431DA820_2* p228;           // 0x228
};
#pragma pack(pop)
struct Object_1431DA820_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1431DA820_3
{
    long long _unk0x00[1];
};

extern char g_000000014813D2F0[];   // 0x000000014813D2F0
extern char g_000000014B021B60[];   // 0x000000014B021B60
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001431DCED0(void*, void*);   // 0x00000001431DCED0
float sub_00000001431DD360(void*, void*);   // 0x00000001431DD360

namespace PopcornStencilBatchKey {
// 0x00000001431DA820
unsigned char Prepare_1431DA820(Object_1431DA820_1* pArg1, void* pArg2)
{
    Object_1431DA820 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_000000014813D2F0, 1);
    if (pArg1->p228)
    {
        sub_00000001431DD360(g_000000014B021B60, pArg2);
    }
    pArg1->p228 = (Object_1431DA820_2*)sub_00000001431DCED0(g_000000014B021B60, pArg1);
    *(Object_1431DA820_3*)&pArg1->p1F4 = *(Object_1431DA820_3*)&pArg1->p228->p08;
    bool nLocal2 = pArg1->p228 != 0;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal2;
}
}
