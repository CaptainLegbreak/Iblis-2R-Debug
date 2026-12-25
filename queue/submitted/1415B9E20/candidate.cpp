// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E630_1;
struct Object_1415B9E20;
struct Object_1415B9E20_1;
struct Object_1415B9E20_2;
struct Object_1415B9E20
{
    void* _unk0x00[2];
};
struct Object_1415B9E20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x15F];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x27];
    unsigned char n190;                 // 0x190
};
struct Object_1415B9E20_2
{
    void* _unk0x00[3];
};

extern char g_0000000145FA38B8[];   // 0x0000000145FA38B8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
// iblis: differs the object is seen here through a placeholder type of this unit
float GetScale_14019F160();   // 0x000000014158F060
namespace Widget { 
void Draw(void*);   // 0x00000001415B0380
}
void sub_00000001416D2B40(void*, Object_14041E630_1*, void*, float);   // 0x00000001416D2B40
extern "C" unsigned long long strlen(const char*);

namespace FatalErrorPanel {
// 0x00000001415B9E20
void Draw_1415B9E20(Object_1415B9E20_1* pArg1)
{
    Object_1415B9E20 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145FA38B8, 1);
    void* pLocal2 = (void*)strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    float fLocal4 = GetScale_14019F160();
    Object_1415B9E20_2 tLocal6;
    void* pLocal5 = sub_000000014069E3F0(pArg1, &tLocal6);
    void* pLocal7 = c_str(&pArg1->n168);
    sub_00000001416D2B40(pLocal7, (Object_14041E630_1*)pLocal5, &pArg1->n190, fLocal4);
    Widget::Draw(pArg1);
    sub_000000014033AAB0(&tLocal1);
}
}
