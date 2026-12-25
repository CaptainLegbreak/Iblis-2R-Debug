// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F924D0;
struct Object_143F924D0_1;
struct Object_143F924D0
{
    void* _unk0x00[2];
};
struct Object_143F924D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_00000001489D57F0[];   // 0x00000001489D57F0
bool sub_0000000140336790();   // 0x0000000140336790
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140406AA0();   // 0x0000000140406AA0
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
// iblis: differs the object is seen here through a placeholder type of this unit
namespace Widget { 
void Draw(void*);   // 0x00000001415B0380
}
extern "C" unsigned long long strlen(const char*);
void* sub_0000000143FBF660();   // 0x0000000143FBF660
void sub_0000000143FBF6E0(void*);   // 0x0000000143FBF6E0
void* sub_0000000143FC3BF0();   // 0x0000000143FC3BF0
void sub_0000000143FC3C70(void*);   // 0x0000000143FC3C70

namespace ShowItemsPanel {
// 0x0000000143F924D0
void Draw_143F924D0(Object_143F924D0_1* pArg1)
{
    Object_143F924D0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001489D57F0, 1);
    void* pLocal2 = (void*)strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    if (sub_0000000140336790())
    {
        sub_0000000143FC3C70(sub_0000000143FC3BF0());
    }
    else
    {
        sub_0000000143FBF6E0(sub_0000000143FBF660());
    }
    sub_0000000140406AA0();
    Widget::Draw(pArg1);
    sub_000000014033AAB0(&tLocal1);
}
}
