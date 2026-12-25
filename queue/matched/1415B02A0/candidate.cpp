// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B02A0;
struct Object_1415B02A0_1;
struct Object_1415B02A0_2;
struct Object_1415B02A0
{
    void* _unk0x00[3];
};
struct Object_1415B02A0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_1415B02A0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_1415B02A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

extern char g_0000000145FA1888[];   // 0x0000000145FA1888
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0

namespace Widget {
// 0x00000001415B02A0
void Update_1415B02A0(Object_1415B02A0_1* pArg1)
{
    Object_1415B02A0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145FA1888, 1);
    if (sub_000000014040F370(pArg1))
    {
        void* pLocal2 = &pArg1->n58;
        Object_1415B02A0_2* pLocal3 = (Object_1415B02A0_2*)sub_000000014072C3C0(pLocal2);
        void* pLocal4 = sub_000000014072C3E0(pLocal2);
        for (; pLocal3 != pLocal4; pLocal3 = (Object_1415B02A0_2*)(&pLocal3->n08))
        {
            void* pLocal5 = pLocal3;
            if (sub_000000014040F370(sub_000000014069DE00(pLocal5)))
            {
                void* pLocal6 = sub_000000014069DE00(pLocal5);
                ((Interface_1415B02A0*)pLocal6)->vf2();
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
}
