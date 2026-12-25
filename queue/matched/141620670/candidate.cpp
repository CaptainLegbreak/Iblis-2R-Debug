// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14069E5D0;
struct Object_141620670;
struct Object_141620670_1;
struct Object_141620670
{
    void* _unk0x00[2];
};
struct Object_141620670_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_0000000145FB29F0[];   // 0x0000000145FB29F0
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
namespace Widget { 
void Draw(void*);   // 0x00000001415B0380
}
extern "C" unsigned long long strlen(const char*);

namespace PanelManager {
// 0x0000000141620670
void Draw_141620670(Object_141620670_1* pArg1)
{
    Object_141620670 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145FB29F0, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    Widget::Draw(pArg1);
    sub_000000014033AAB0(&tLocal1);
}
}
