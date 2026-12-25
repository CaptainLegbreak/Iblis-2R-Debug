// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CC2FB0;
struct Object_14312CC80;
struct Object_14312CC80_1;
struct Object_14312CC80_2;
struct Object_14312CC80
{
    void* _unk0x00[3];
};
struct Object_14312CC80_1
{
    int n00;                            // 0x00
};
struct Object_14312CC80_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
};

extern char g_0000000147DEA9F8[];   // 0x0000000147DEA9F8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_0000000142CC2FB0(Object_142CC2FB0*);   // 0x0000000142CC2FB0
void sub_00000001430DFC30(void*, void*);   // 0x00000001430DFC30
// iblis: differs the object is seen here through a placeholder type of this unit

namespace QuadEfficiencyDisplayRenderPass {
// 0x000000014312CC80
void Render_14312CC80(Object_14312CC80_2* pArg1, void* pArg2)
{
    Object_14312CC80 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147DEA9F8, 1);
    int nLocal2 = ((Object_14312CC80_1*)sub_0000000142CC2FB0((Object_142CC2FB0*)Renderer::GetInstance()))->n00;
    if (nLocal2 == 29 || nLocal2 == 28)
    {
        void* pLocal3 = sub_0000000142CA8E20(&pArg1->n28);
        sub_00000001430DFC30(pLocal3, pArg2);
        void* pLocal4 = sub_0000000142CA8E20(&pArg1->n30);
        sub_00000001430DFC30(pLocal4, pArg2);
    }
    sub_000000014033AAB0(&tLocal1);
}
}
