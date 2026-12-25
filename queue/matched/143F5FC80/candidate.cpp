// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143F60350;
struct Object_143F5FC80;
struct Object_143F5FC80_1;
struct Object_143F5FC80_2;
struct Object_143F5FC80_3;
struct Object_143F5FC80_4;
struct Object_143F5FC80
{
    void* _unk0x00[3];
};
struct Object_143F5FC80_1
{
    void* _unk0x00[3];
};
struct Object_143F5FC80_2
{
    int _unk0x00[3];
};
struct Object_143F5FC80_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143F5FC80_4
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned short _unk0x0E;
    void* _unk0x10[1];
};

bool sub_000000014040E4E0(void*, void*);   // 0x000000014040E4E0
void* sub_000000014040E6A0(void*);   // 0x000000014040E6A0
void* sub_000000014040E6D0(void*);   // 0x000000014040E6D0
void* sub_00000001404106D0(void*, void*);   // 0x00000001404106D0
void* sub_0000000140410880(void*, void*, void*);   // 0x0000000140410880
void* sub_0000000143F5FE10(void*);   // 0x0000000143F5FE10
void* sub_0000000143F60350(Object_143F60350*);   // 0x0000000143F60350

// 0x0000000143F5FC80
void* sub_0000000143F5FC80(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pArg3;
    Object_143F5FC80 tLocal3;
    sub_0000000140410880(pLocal1, &tLocal3, &pLocal2);
    void* pLocal4 = pArg1;
    Object_143F5FC80_1 tLocal5;
    Object_143F5FC80_4 tLocal6;
    void* pLocal7;
    if (sub_000000014040E4E0(&tLocal3, sub_00000001404106D0(pLocal4, &tLocal5)))
    {
        *(Object_143F5FC80_2*)(&tLocal6) = *(Object_143F5FC80_2*)sub_0000000143F5FE10(sub_000000014040E6D0(&((Object_143F5FC80_3*)sub_000000014040E6A0(&tLocal3))->n08));
        pLocal7 = &tLocal6;
    }
    else
    {
        __stosb((unsigned char*)(&tLocal6.n0C), 0, 12);
        pLocal7 = sub_0000000143F60350((Object_143F60350*)(&tLocal6.n0C));
    }
    void* pLocal8 = pLocal7;
    *(Object_143F5FC80_2*)pArg2 = *(Object_143F5FC80_2*)pLocal8;
    return pArg2;
}
