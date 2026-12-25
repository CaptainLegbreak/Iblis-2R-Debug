// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;
struct Object_1415B0380;
struct Object_1415B0380_1;
struct Object_1415B0380_2;
struct Object_1415B0380
{
    void* _unk0x00[3];
};
struct Object_1415B0380_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_1415B0380_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_1415B0380
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

extern char g_0000000145FA1900[];   // 0x0000000145FA1900
extern unsigned char g_0000000149DC7390;   // 0x0000000149DC7390
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
void sub_00000001415B1E30(void*);   // 0x00000001415B1E30
void* sub_00000001415B3A50(void*, void*);   // 0x00000001415B3A50

namespace Widget {
// 0x00000001415B0380
void Draw_1415B0380(Object_1415B0380_1* pArg1)
{
    Object_1415B0380 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145FA1900, 1);
    unsigned short nLocal2;
    sub_00000001414188C0(&nLocal2, (void*)"Widget::Draw", sub_0000000140699950(pArg1));
    if (sub_000000014038FF10((Object_14038FF10*)pArg1))
    {
        if (g_0000000149DC7390)
        {
            void* pLocal3;
            sub_00000001415B1E30(sub_00000001415B3A50(&pLocal3, pArg1));
        }
        void* pLocal4 = &pArg1->n58;
        Object_1415B0380_2* pLocal5 = (Object_1415B0380_2*)sub_00000001415991D0(pLocal4);
        void* pLocal6 = sub_0000000141599280(pLocal4);
        for (; pLocal5 != pLocal6; pLocal5 = (Object_1415B0380_2*)(&pLocal5->n08))
        {
            void* pLocal7 = pLocal5;
            if (sub_000000014038FF10((Object_14038FF10*)sub_000000014069DE00(pLocal7)))
            {
                void* pLocal8 = sub_000000014069DE00(pLocal7);
                ((Interface_1415B0380*)pLocal8)->vf3();
            }
        }
    }
    sub_0000000141418950(&nLocal2);
    sub_000000014033AAB0(&tLocal1);
}
}
