// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_1430D08E0;
struct Object_1430D08E0_1;
struct Object_1430D08E0_2;
struct Object_1430D08E0_3;
struct Object_1430D08E0_4;
struct Object_1430D08E0_5;
struct Object_1430D08E0
{
    void* _unk0x00[2];
};
struct Object_1430D08E0_1
{
    void* p00;                          // 0x00
};
struct Object_1430D08E0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7F];
    void* pE0;                          // 0xE0
    char _unk0xE8[0x48];
    Object_1430D08E0_5* p130;           // 0x130
    char _unk0x138[0x8];
    void* p140;                         // 0x140
    char _unk0x148[0x8];
    void* p150;                         // 0x150
};
struct Object_1430D08E0_3
{
    void* _unk0x00[8];
};
struct Object_1430D08E0_4
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1430D08E0_5
{
    Object_1430D08E0_4* p00;            // 0x00
};

extern char g_0000000147CBAAA8[];   // 0x0000000147CBAAA8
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
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

namespace ASSAORenderPass {
// 0x00000001430D08E0
void Render_1430D08E0(Object_1430D08E0_2* pArg1, void* pArg2, Object_1430D08E0_1* pArg3)
{
    Object_1430D08E0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147CBAAA8, 1);
    void* pLocal2 = pArg3->p00;
    sub_0000000142EF4E30(pLocal2, -1, "AO");
    void* pLocal3 = sub_0000000142EF8B50();
    void* pLocal4 = pArg3->p00;
    sub_0000000142EF9590(pLocal3, pLocal4, (void*)"AO", 0, 0);
    pArg1->pE0 = pArg3;
    *(Object_1430D08E0_3*)(&pArg1->n60) = *(Object_1430D08E0_3*)pArg2;
    if (pArg1->n40)
    {
        void* pLocal5 = pArg1->p130;
        ((void (*)(void*, void*, void*))pArg1->p130->p00->p20)(pLocal5, &pArg1->n08, &pArg1->n50);
    }
    else
    {
        void* pLocal6 = pArg1->p140;
        sub_00000001430C1AF0(pLocal6, pArg3, 1);
        void* pLocal7 = pArg1->p130;
        ((void (*)(void*, void*, void*))pArg1->p130->p00->p20)(pLocal7, &pArg1->n08, &pArg1->n50);
        void* pLocal8 = pArg1->p140;
        sub_00000001430C1AF0(pLocal8, pArg3, 9);
    }
    void* pLocal9 = pArg1->p150;
    sub_00000001430C1AF0(pLocal9, pArg3, 1);
    void* pLocal10 = sub_0000000142EF8B50();
    void* pLocal11 = pArg3->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal10, (Object_142EF9930*)pLocal11);
    sub_0000000142EF4D80(pArg3->p00);
    sub_000000014033AAB0(&tLocal1);
}
}
