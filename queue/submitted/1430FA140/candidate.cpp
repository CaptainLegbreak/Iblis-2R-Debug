// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ClutterSystem;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_1430FA4A0_2;
struct Object_1430FA140;
struct Object_1430FA140_1;
struct Object_1430FA140_2;
struct Object_1430FA140_3;
struct Object_1430FA140_4;
struct Object_1430FA140
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
};
struct Object_1430FA140_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_1430FA140_2
{
    void* p00;                          // 0x00
};
struct Object_1430FA140_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1430FA140_4
{
    long long _unk0x00[2];
};

extern char g_0000000147D79E90[];   // 0x0000000147D79E90
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void sub_00000001430FA8D0(Object_1430FA4A0_2*, Object_142EF9930**, void*, ClutterSystem*);   // 0x00000001430FA8D0
void sub_00000001430FAFE0(void*, void*, void*);   // 0x00000001430FAFE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001430FB320(void*, void*, void*, void*);   // 0x00000001430FB320
void* sub_00000001430FEC90(void*);   // 0x00000001430FEC90
void* sub_00000001430FEE60(void*);   // 0x00000001430FEE60

namespace TransparentRenderPass {
// 0x00000001430FA140
void Render_1430FA140(Object_1430FA140_1* pArg1, void* pArg2, void* pArg3, Object_1430FA140_2* pArg4, unsigned char nArg5)
{
    Object_1430FA140 tLocal1;
    tracy::ZoneScoped(&tLocal1.n28, g_0000000147D79E90, 1);
    if (pArg1->n20 == 1)
    {
        void* pLocal2 = pArg4->p00;
        sub_0000000142EF4E30(pLocal2, -1, "Ghost");
        void* pLocal3 = sub_0000000142EF8B50();
        void* pLocal4 = pArg4->p00;
        sub_0000000142EF9590(pLocal3, pLocal4, (void*)"Ghost", 0, 0);
        void* pLocal5 = pArg3;
        Object_1430FA140_3* pLocal6 = (Object_1430FA140_3*)sub_00000001430FEC90(pLocal5);
        void* pLocal7 = sub_00000001430FEE60(pLocal5);
        for (; pLocal6 != pLocal7; pLocal6 = (Object_1430FA140_3*)(&pLocal6->n10))
        {
            *(Object_1430FA140_4*)(&tLocal1) = *(Object_1430FA140_4*)pLocal6;
            sub_00000001430FB320(pArg1, pArg4, &tLocal1, pArg2);
        }
        void* pLocal8 = sub_0000000142EF8B50();
        void* pLocal9 = pArg4->p00;
        sub_0000000142EF9930((Object_142EF9930_1*)pLocal8, (Object_142EF9930*)pLocal9);
        sub_0000000142EF4D80(pArg4->p00);
    }
    else
    {
        void* pLocal10 = pArg4->p00;
        sub_0000000142EF4E30(pLocal10, -1, "Transparent");
        void* pLocal11 = sub_0000000142EF8B50();
        void* pLocal12 = pArg4->p00;
        sub_0000000142EF9590(pLocal11, pLocal12, (void*)"Transparent", 0, 0);
        *(Object_1430FA140_4*)(&tLocal1.n18) = *(Object_1430FA140_4*)pArg3;
        sub_00000001430FA8D0((Object_1430FA4A0_2*)pArg1, (Object_142EF9930**)pArg4, &tLocal1.n18, (ClutterSystem*)pArg2);
        if (nArg5)
        {
            sub_00000001430FAFE0(pArg1, pArg4, pArg2);
        }
        void* pLocal13 = sub_0000000142EF8B50();
        void* pLocal14 = pArg4->p00;
        sub_0000000142EF9930((Object_142EF9930_1*)pLocal13, (Object_142EF9930*)pLocal14);
        sub_0000000142EF4D80(pArg4->p00);
    }
    sub_000000014033AAB0(&tLocal1.n28);
}
}
