// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431D3220;
struct Object_1431D3220_1;
struct Object_1431D3220
{
    void* _unk0x00[3];
};
struct Object_1431D3220_1
{
    char _unk0x00[0x208];
    void* p208;                         // 0x208
};

extern char g_00000001481038E8[];   // 0x00000001481038E8
extern char g_000000014B079570[];   // 0x000000014B079570
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001431D3F40(void*, void*);   // 0x00000001431D3F40
float sub_00000001431D4130(void*, void*);   // 0x00000001431D4130

namespace PopcornStandardMeshBatchKey {
// 0x00000001431D3220
unsigned char Prepare_1431D3220(Object_1431D3220_1* pArg1, void* pArg2)
{
    Object_1431D3220 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001481038E8, 1);
    if (pArg1->p208)
    {
        sub_00000001431D4130(g_000000014B079570, pArg2);
    }
    pArg1->p208 = sub_00000001431D3F40(g_000000014B079570, pArg1);
    bool nLocal2 = pArg1->p208 != 0;
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal2;
}
}
