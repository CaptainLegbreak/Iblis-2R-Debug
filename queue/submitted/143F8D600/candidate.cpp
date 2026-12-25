// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F8D600;
struct Object_143F8D600_1;
struct Object_143F8D600
{
    void* _unk0x00[2];
};
struct Object_143F8D600_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_00000001489D3F10[];   // 0x00000001489D3F10
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140512880();   // 0x0000000140512880
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001408C2C60(void*, unsigned int, int);   // 0x00000001408C2C60
namespace Widget { 
void Draw(void*);   // 0x00000001415B0380
}
extern "C" unsigned long long strlen(const char*);
void sub_0000000143F8EB20(void*);   // 0x0000000143F8EB20

namespace HireMenuPanel {
// 0x0000000143F8D600
void Draw_143F8D600(Object_143F8D600_1* pArg1)
{
    Object_143F8D600 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001489D3F10, 1);
    void* pLocal2 = (void*)strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    void* pLocal4 = sub_0000000140512880();
    unsigned int nLocal5 = sub_0000000140367E00();
    if (sub_00000001408C2C60(pLocal4, nLocal5, 2))
    {
        sub_0000000143F8EB20(pArg1);
    }
    Widget::Draw(pArg1);
    sub_000000014033AAB0(&tLocal1);
}
}
