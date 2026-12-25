// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct sub_0000000142E707A0_Record;
struct Object_141416C00;
struct Object_141416C00_1;
struct Object_141416C00_2;
struct Object_141416C00_3;
struct Object_141416C00_4;
struct Object_141416C00
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    char _unk0x18[0x1C0];
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
};
struct Object_141416C00_1
{
    char _unk0x00[0xBC];
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    int nD4;                            // 0xD4
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    char _unk0xF0[0x8];
    unsigned char nF8;                  // 0xF8
};
struct Object_141416C00_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_141416C00_3
{
    void* _unk0x00[2];
};
struct Object_141416C00_4
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};
struct Interface_141416C00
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
    virtual void vf29(void*, void*, void*);
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*, int, int, int, void*);
};

extern char g_000000014AA5ADE0[];   // 0x000000014AA5ADE0
void* sub_0000000140947140(void*, void*, void*);   // 0x0000000140947140
void sub_0000000140948F80(void*);   // 0x0000000140948F80
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
void* sub_000000014141AE40(void*);   // 0x000000014141AE40
void* sub_000000014141D490(void*, int);   // 0x000000014141D490
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B85BE0(void*, int, unsigned char);   // 0x0000000142B85BE0

// 0x0000000141416C00
void* sub_0000000141416C00(int nArg1)
{
    unsigned char nLocal2;
    sub_0000000140947140(&nLocal2, (void*)"Capture Surface", (void*)"UI Sprite");
    Object_141416C00_1* pLocal3 = (Object_141416C00_1*)sub_000000014141AE40(g_000000014AA5ADE0);
    void* pLocal4 = sub_0000000142B78350();
    Object_141416C00* pLocal5 = (Object_141416C00*)sub_000000014141D490(pLocal4, nArg1);
    int nLocal6 = pLocal5->n1D8;
    int nLocal7 = pLocal5->n1DC;
    pLocal3->pD8 = pLocal5->p00;
    pLocal3->pE0 = pLocal5->p10;
    pLocal3->nF8 = 1;
    pLocal3->nBC = nLocal6;
    pLocal3->nC0 = nLocal7;
    pLocal3->nD0 = nLocal6;
    pLocal3->nC4 = 0;
    pLocal3->nC8 = 0;
    pLocal3->nCC = 1;
    pLocal3->nD4 = 0;
    void* pLocal8 = sub_0000000142B78350();
    sub_0000000142B85BE0(pLocal8, nArg1, 1);
    void* pLocal9 = ((Object_141416C00_2*)sub_0000000142B782F0())->p10;
    Object_141416C00_3 tLocal10;
    ((Interface_141416C00*)pLocal9)->vf29(&tLocal10, &((Object_141416C00_4*)sub_0000000141024B10(sub_0000000142B78350()))->n260, &pLocal3->pE8);
    if (pLocal3->pE8)
    {
        ((Interface_141416C00*)pLocal9)->vf32(pLocal3->pE8, 0, 0, 1, &pLocal3->pE0);
    }
    void* pLocal1 = pLocal3;
    sub_0000000140948F80(&nLocal2);
    return pLocal1;
}
