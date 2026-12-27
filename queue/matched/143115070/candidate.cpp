// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B86F20;
struct Object_143115070;
struct Object_143115070_1;
struct Object_143115070
{
    void* _unk0x00[2];
};
struct Object_143115070_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B86F20(Object_142B86F20*, void*);   // 0x0000000142B86F20
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void sub_00000001430DFC30(void*, void*);   // 0x00000001430DFC30
// iblis: differs the object is seen here through a placeholder type of this unit

namespace GlobalAttenuationRenderPass {
extern char g_0000000147DB0C28[];   // 0x0000000147DB0C28

// 0x0000000143115070
void Render_143115070(Object_143115070_1* pArg1, void* pArg2)
{
    Object_143115070 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147DB0C28, 1);
    void* pLocal2 = sub_0000000142B78350();
    sub_0000000142B86F20((Object_142B86F20*)pLocal2, pArg2);
    void* pLocal3 = sub_0000000142CA8E20(&pArg1->n20);
    sub_00000001430DFC30(pLocal3, pArg2);
    sub_000000014033AAB0(&tLocal1);
}
}
