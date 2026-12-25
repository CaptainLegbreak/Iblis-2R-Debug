// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142EF3D20;
struct Object_142EF3D20_1;
struct Object_142EF3D20_2;
struct Object_142EF3D20_3;
struct Object_142EF3D20
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_142EF3D20_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int _unk0x1C;
};
struct Object_142EF3D20_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x40];
    void* p58;                          // 0x58
};
struct Object_142EF3D20_3
{
    void* _unk0x00[2];
};
struct Interface_142EF3D20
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
    virtual void vf21(void*, void*, void*);
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26(void*, void*, void*);
    virtual void vf27();
    virtual void vf28(void*);
};

void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void sub_0000000142EF47E0(void*);   // 0x0000000142EF47E0
void sub_0000000142EF4820(void*);   // 0x0000000142EF4820

// 0x0000000142EF3D20
void* sub_0000000142EF3D20(Object_142EF3D20* pArg1, Object_142EF3D20_2* pArg2, void* pArg3)
{
    pArg1->p00 = 0;
    pArg1->p08 = 0;
    Object_142EF3D20_1 tLocal1;
    sub_0000000142EF4820(&tLocal1.p10);
    tLocal1.p10 = pArg2->p58;
    tLocal1.n18 = 2;
    void* pLocal2;
    sub_000000014101EE10(&pLocal2, pArg3);
    void* pLocal3;
    ((Interface_142EF3D20*)pArg2->p10)->vf26(&pLocal3, &tLocal1.p10, &pArg1->p00);
    ((Interface_142EF3D20*)pArg2->p10)->vf28(pArg1->p00);
    sub_0000000142EF47E0(&tLocal1);
    tLocal1.p00 = pArg2->p58;
    sub_000000014101EE10(&tLocal1.n08, pArg3);
    Object_142EF3D20_3 tLocal4;
    ((Interface_142EF3D20*)pArg2->p10)->vf21(&tLocal4, &tLocal1, &pArg1->p08);
    return pArg1;
}
