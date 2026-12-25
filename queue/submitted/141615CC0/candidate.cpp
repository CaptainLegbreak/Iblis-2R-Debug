// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14038FF10;
struct Object_14141D640;
struct Object_141615CC0;
struct Object_141615CC0_1;
struct Object_141615CC0_2;
struct Object_141615CC0_3;
struct Object_141615CC0_4;
struct Object_141615CC0_5;
struct Object_141615CC0
{
    void* _unk0x00[2];
};
struct Object_141615CC0_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x20];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x2F];
    unsigned char n88;                  // 0x88
};
struct Object_141615CC0_2
{
    void* _unk0x00[2];
};
struct Object_141615CC0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_141615CC0_4
{
    void* _unk0x00[3];
};
struct Object_141615CC0_5
{
    void* _unk0x00[2];
};
struct Interface_141615CC0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

extern char g_0000000145FABD88[];   // 0x0000000145FABD88
extern unsigned char g_0000000149DC7390;   // 0x0000000149DC7390
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void* sub_000000014141D4C0(void*, void*, void*);   // 0x000000014141D4C0
// iblis: differs the result is used here
bool sub_000000014141D640(Object_14141D640*);   // 0x000000014141D640
void* sub_00000001415991D0(void*);   // 0x00000001415991D0
void* sub_0000000141599280(void*);   // 0x0000000141599280
void sub_00000001415B1E30(void*);   // 0x00000001415B1E30
void* sub_00000001415B3A50(void*, void*);   // 0x00000001415B3A50

namespace ScrollViewHelperWidget {
// 0x0000000141615CC0
void Draw_141615CC0(Object_141615CC0_1* pArg1)
{
    Object_141615CC0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145FABD88, 1);
    unsigned short nLocal2;
    sub_00000001414188C0(&nLocal2, (void*)"ScrollViewHelperWidget::Draw", sub_0000000140699950(pArg1));
    void* pLocal3 = pArg1->p30;
    Object_141615CC0_2 tLocal4;
    sub_000000014069E3F0(pLocal3, &tLocal4);
    if (sub_000000014038FF10((Object_14038FF10*)pArg1))
    {
        if (g_0000000149DC7390)
        {
            void* pLocal5;
            sub_00000001415B1E30(sub_00000001415B3A50(&pLocal5, pArg1));
        }
        void* pLocal6 = &pArg1->n58;
        Object_141615CC0_3* pLocal7 = (Object_141615CC0_3*)sub_00000001415991D0(pLocal6);
        void* pLocal8 = sub_0000000141599280(pLocal6);
        for (; pLocal7 != pLocal8; pLocal7 = (Object_141615CC0_3*)(&pLocal7->n08))
        {
            void* pLocal9 = pLocal7;
            Object_141615CC0_4 tLocal11;
            Object_141615CC0_5 tLocal12;
            void* pLocal10;
            if (sub_000000014038FF10((Object_14038FF10*)sub_000000014069DE00(pLocal9)) && (!pArg1->n88 || (pLocal10 = sub_000000014069DE00(pLocal9), !sub_000000014141D640((Object_14141D640*)sub_000000014141D4C0(&tLocal11, &tLocal4, sub_000000014069E3F0(pLocal10, &tLocal12))))))
            {
                void* pLocal13 = sub_000000014069DE00(pLocal9);
                ((Interface_141615CC0*)pLocal13)->vf3();
            }
        }
    }
    sub_0000000141418950(&nLocal2);
    sub_000000014033AAB0(&tLocal1);
}
}
