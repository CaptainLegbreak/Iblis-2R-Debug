// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1410249B0;
struct Object_142DA34D0;
struct Object_142DE8E30;
struct Object_142DED380;
struct Object_142E22820;
struct Object_142DA1B60;
struct Object_142DA1B60_1;
struct Object_142DA1B60_2;
struct Object_142DA1B60_3;
struct Object_142DA1B60_4;
struct Object_142DA1B60_5;
struct Object_142DA1B60_6;
struct Object_142DA1B60
{
    void* _unk0x00[3];
};
struct Object_142DA1B60_1
{
    char _unk0x00[0xD8];
    unsigned short nD8;                 // 0xD8
};
struct Object_142DA1B60_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_142DA1B60_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142DA1B60_4
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_142DA1B60_5
{
    void* p00;                          // 0x00
};
struct Object_142DA1B60_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Interface_142DA1B60
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, int, void*, void*);
};

extern char g_0000000147A86A08[];   // 0x0000000147A86A08
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
unsigned short sub_0000000142CAAAD0(unsigned short);   // 0x0000000142CAAAD0
unsigned short sub_0000000142CAAB70(unsigned short, unsigned short);   // 0x0000000142CAAB70
void* sub_0000000142DA34D0(Object_142DA34D0*);   // 0x0000000142DA34D0
void* sub_0000000142DE7E90(void*, void*);   // 0x0000000142DE7E90
void* sub_0000000142DE8E30(Object_142DE8E30*);   // 0x0000000142DE8E30
void* sub_0000000142DE8EF0(void*);   // 0x0000000142DE8EF0
void* sub_0000000142DE8F50(void*);   // 0x0000000142DE8F50
bool sub_0000000142DED380(Object_142DED380*, void*, void*);   // 0x0000000142DED380
unsigned char sub_0000000142E22820(Object_142E22820*);   // 0x0000000142E22820
void* sub_0000000142E68380(void*);   // 0x0000000142E68380
void* sub_0000000142E69C90(void*);   // 0x0000000142E69C90
void* sub_0000000142E6A590(void*);   // 0x0000000142E6A590

namespace PopcornManager {
// 0x0000000142DA1B60
void SubmitDrawCalls_142DA1B60(Object_142DA1B60_2* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_142DA1B60 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147A86A08, 1);
    void* pLocal2 = sub_0000000142DA34D0((Object_142DA34D0*)pArg1);
    if (sub_0000000142CAAAD0(sub_0000000142CAAB70(((Object_142DA1B60_1*)sub_00000001410249B0((Object_1410249B0*)sub_0000000142B78350()))->nD8, 16)))
    {
        void* pLocal3 = &pArg1->n18;
        void* pLocal4 = sub_0000000142DE8EF0(&((Object_142DA1B60_3*)sub_0000000142DE8F50(sub_0000000142DE7E90(pLocal3, (void*)(long long)nArg2)))->n08);
        Object_142DA1B60_4* pLocal5 = (Object_142DA1B60_4*)sub_0000000142E68380(pLocal4);
        void* pLocal6 = sub_0000000142E69C90(pLocal4);
        for (; pLocal5 != pLocal6; pLocal5 = (Object_142DA1B60_4*)(&pLocal5->n18))
        {
            Object_142DA1B60_6* pLocal7 = (Object_142DA1B60_6*)pLocal5;
            void* pLocal8 = ((Object_142DA1B60_5*)sub_0000000142E6A590(sub_0000000142DE8E30((Object_142DE8E30*)(&pLocal7->n08))))->p00;
            if (sub_0000000142DED380((Object_142DED380*)pArg3, pLocal7->p00, pLocal8) && sub_0000000142E22820((Object_142E22820*)pLocal7))
            {
                ((Interface_142DA1B60*)pLocal7->p00)->vf2(pLocal2, &pLocal7->n08, nArg2, pArg4, pArg5);
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
}
