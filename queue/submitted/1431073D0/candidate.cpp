// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct Object_14033A3B0;
struct Object_14101D2E0;
struct Object_141023EC0;
struct Object_141025160_1;
struct Object_142E76FF0;
struct Object_142E812A0;
struct Object_142EF6690;
struct Object_1430DFD60;
struct sub_0000000142E707A0_Record;
struct Object_1431073D0;
struct Object_1431073D0_1;
struct Object_1431073D0_2;
struct Object_1431073D0_3;
struct Object_1431073D0_4;
struct Object_1431073D0_5;
struct Object_1431073D0_6;
struct Object_1431073D0_7;
struct Object_1431073D0_8;
struct Object_1431073D0_9;
struct Object_1431073D0_10;
struct Object_1431073D0_11;
struct Object_1431073D0_12;
struct Object_1431073D0_13;
struct Object_1431073D0_11;
struct Object_1431073D0_15;
struct Object_1431073D0
{
    void* _unk0x00[2];
};
struct Object_1431073D0_1
{
    void* _unk0x00[62];
};
struct Object_1431073D0_2
{
    void* _unk0x00[2];
};
struct Object_1431073D0_3
{
    void* _unk0x00[2];
};
struct Object_1431073D0_4
{
    void* p00;                          // 0x00
};
struct Object_1431073D0_15
{
    long long _unk0x00[1];
};
struct Object_1431073D0_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    char _unk0x20[0x30];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    char _unk0x60[0x20];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    long long a90[3];
    int nA8;                            // 0xA8
    char _unk0xAC[0x4];
    Object_1431073D0_15 aB0[3];
    unsigned char nC8;                  // 0xC8
};
struct Object_1431073D0_6
{
    char _unk0x00[0x1D8];
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
};
struct Object_1431073D0_7
{
    void* p00;                          // 0x00
};
struct Object_1431073D0_8
{
    char _unk0x00[0x118];
    void* p118;                         // 0x118
};
struct Object_1431073D0_9
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1431073D0_10
{
    void* p00;                          // 0x00
};
struct Object_1431073D0_11
{
    Object_1431073D0_11() = default;
    Object_1431073D0_11(int, int, int);
    void* p00;                          // 0x00
    void* _unk0x08[1];
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_1431073D0_12
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1431073D0_13
{
    long long _unk0x00[3];
};
struct Interface_1431073D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*, int, int, int, void*);
};

extern char g_0000000147D7E2B8[];   // 0x0000000147D7E2B8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014101D2E0(Object_14101D2E0*);   // 0x000000014101D2E0
void* sub_0000000141023EC0(Object_141023EC0*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(Object_141025160_1*, void*);   // 0x0000000141025160
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void* sub_0000000142E76E50(void*);   // 0x0000000142E76E50
Object_1431073D0_11 sub_0000000142E76FF0(void*, Object_142E76FF0*, float, float, void*);   // 0x0000000142E76FF0
// iblis: differs it hands back a struct
void* sub_0000000142E812A0(Object_142E812A0*);   // 0x0000000142E812A0
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
int sub_0000000142EF66F0(void*, int, void*, int, int);   // 0x0000000142EF66F0
void sub_00000001430DFD60(Object_1430DFD60*, void**, void*);   // 0x00000001430DFD60
int sub_00000001431082A0(void*);   // 0x00000001431082A0
void* sub_0000000143108660(void*);   // 0x0000000143108660

namespace ComposeRenderPass { void Render(Object_1431073D0_5* pArg1, void* pArg2, void* pArg3, void* pArg4, E8 nArg5, Object_1431073D0_12* pArg6, Object_1431073D0_10* pArg7); }
// 0x00000001431073D0
void ComposeRenderPass::Render(Object_1431073D0_5* pArg1, void* pArg2, void* pArg3, void* pArg4, E8 nArg5, Object_1431073D0_12* pArg6, Object_1431073D0_10* pArg7)
{
    Object_1431073D0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147D7E2B8, 1);
    Object_1431073D0_1 tLocal2;
    sub_000000014101D2E0((Object_14101D2E0*)(&tLocal2));
    Object_1431073D0_2 tLocal4;
    void* pLocal3 = sub_0000000141023EC0((Object_141023EC0*)(&tLocal2), &tLocal4, pArg3);
    Object_1431073D0_3 tLocal5;
    sub_0000000141025160((Object_141025160_1*)pLocal3, &tLocal5);
    Object_1431073D0_4 tLocal6;
    tLocal6.p00 = sub_0000000142E76E50(pArg1->p18);
    ((Object_1431073D0_6*)sub_0000000143108660(&pArg1->nC8))->n1D8 = *(int*)((char*)&tLocal6 + 0);
    ((Object_1431073D0_6*)sub_0000000143108660(&pArg1->nC8))->n1DC = *(int*)((char*)&tLocal6 + 4);
    void* aLocal8[] = { ((Object_1431073D0_7*)sub_0000000142CC8F90(pArg1->p50))->p00, ((Object_1431073D0_7*)sub_0000000142CC8F90(pArg1->p58))->p00, pArg4 ? pArg4 : ((Object_1431073D0_8*)sub_0000000142E812A0((Object_142E812A0*)sub_0000000142B78350()))->p118 };
    void* pLocal7 = ((Object_1431073D0_9*)sub_0000000142B782F0())->p10;
    ((Interface_1431073D0*)pLocal7)->vf32((void*)pArg1->a90[pArg1->nA8], 0, 0, sub_00000001431082A0(aLocal8), aLocal8);
    void* pLocal9 = pArg7->p00;
    sub_0000000142EF6690((Object_142EF6690*)pLocal9, 10, (void*)pArg1->a90[pArg1->nA8]);
    void* pLocal10 = pArg7->p00;
    sub_0000000142EF6690((Object_142EF6690*)pLocal10, 15, nArg5 == (E8)1 ? pArg1->p88 : pArg1->p80);
    Object_1431073D0_11 tLocal11;
    tLocal11 = sub_0000000142E76FF0(pArg2, (Object_142E76FF0*)pArg7, pArg6->f00, pArg6->f04, &((Object_1431073D0_13*)pArg1->p08)[0]);
    void* pLocal12 = pArg7->p00;
    sub_0000000142EF66F0(pLocal12, 21, tLocal11.p00, tLocal11.n10, 32);
    int nLocal13 = 1.0f > pArg6->f00;
    int nLocal14 = pArg6->f00 > 0.0f;
    unsigned int nLocal15 = 1;
    if (nLocal14 && nLocal13)
    {
        nLocal15 = 2;
    }
    else
    {
        if (nLocal13)
        {
            nLocal15 = 0;
        }
    }
    void* pLocal16 = sub_0000000142CA8E20(&pArg1->aB0[nLocal15]);
    sub_00000001430DFD60((Object_1430DFD60*)pLocal16, (void**)pArg7, &tLocal2);
    pArg1->nA8 = (unsigned int)(pArg1->nA8 + 1) % 3;
    sub_000000014033AAB0(&tLocal1);
}
