// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CC2FB0;
struct Object_1430E08F0;
struct Object_1431219F0;
struct Object_1431219F0_1;
struct Object_1431219F0_2;
struct Object_1431219F0
{
    void* _unk0x00[3];
};
struct Object_1431219F0_1
{
    int n00;                            // 0x00
};
struct Object_1431219F0_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x60F];
    void* p640;                         // 0x640
};

extern char g_0000000147DE6578[];   // 0x0000000147DE6578
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_0000000142CC2FB0(Object_142CC2FB0*);   // 0x0000000142CC2FB0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void sub_00000001430DFC30(void*, void*);   // 0x00000001430DFC30
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001430E08F0(Object_1430E08F0*, void**);   // 0x00000001430E08F0

namespace OverdrawDisplayRenderPass {
// 0x00000001431219F0
void Render_1431219F0(Object_1431219F0_2* pArg1, void* pArg2)
{
    Object_1431219F0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147DE6578, 1);
    if (((Object_1431219F0_1*)sub_0000000142CC2FB0((Object_142CC2FB0*)sub_0000000142B78350()))->n00 == 26)
    {
        void* pLocal2 = pArg1->p640;
        sub_00000001430C1AF0(pLocal2, pArg2, 1);
        void* pLocal3 = &pArg1->n30;
        sub_00000001430E08F0((Object_1430E08F0*)pLocal3, (void**)pArg2);
        void* pLocal4 = sub_0000000142CA8E20(&pArg1->n18);
        sub_00000001430DFC30(pLocal4, pArg2);
    }
    sub_000000014033AAB0(&tLocal1);
}
}
