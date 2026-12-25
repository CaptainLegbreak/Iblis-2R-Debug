// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432D3A50;
struct Object_1432D3A50;
struct Object_1432D3A50_2;
struct Object_1432D3A50_3;
struct Object_1432D3A50_4;
struct Object_1432D3A50
{
    long long _unk0x00[6];
};
struct Object_1432D3A50_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1432D3A50_3
{
    void* _unk0x00[12];
    int _unk0x60;
    int n64;                            // 0x64
    float a68[2];
    float a70[2];
    float a78[2];
    float a80[2];
    float f88;                          // 0x88
    float f8C;                          // 0x8C
    float f90;                          // 0x90
    int _unk0x94;
    void* _unk0x98[1];
};
struct Object_1432D3A50_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
};
struct Interface_1432D3A50
{
    virtual int vf0(void*, void*);
    virtual void vf1();
    virtual void vf2();
};
struct Interface_1432D3A50_1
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
    virtual int vf27(void*);
};

extern char g_0000000148198400[];   // 0x0000000148198400
void* sub_00000001432D3540(void*, void*);   // 0x00000001432D3540
void* sub_00000001432D5A00(void*);   // 0x00000001432D5A00

// 0x00000001432D3A50
void sub_00000001432D3A50(void* pArg1, Object_1432D3A50_2* pArg2, Object_1432D3A50_4* pArg3)
{
    Object_1432D3A50 tLocal1 = {};
    *(Object_1432D3A50*)pArg3 = tLocal1;
    void* pLocal2 = sub_00000001432D3540(pArg1, pArg2->p08);
    if (pLocal2)
    {
        void* pLocal3;
        if (((Interface_1432D3A50*)pLocal2)->vf0(g_0000000148198400, sub_00000001432D5A00(&pLocal3)) >= 0)
        {
            Object_1432D3A50_3 tLocal4;
            if (((Interface_1432D3A50_1*)pLocal3)->vf27(&tLocal4) >= 0)
            {
                pArg3->n00 = tLocal4.n64 == 12 || tLocal4.n64 == 1 ? 1 : 0;
                pArg3->f04 = tLocal4.f88;
                pArg3->f08 = tLocal4.f8C;
                pArg3->f0C = tLocal4.f90;
                pArg3->f10 = tLocal4.a68[0];
                pArg3->f14 = tLocal4.a68[1];
                pArg3->f18 = tLocal4.a70[0];
                pArg3->f1C = tLocal4.a70[1];
                pArg3->f20 = tLocal4.a78[0];
                pArg3->f24 = tLocal4.a78[1];
                pArg3->f28 = tLocal4.a80[0];
                pArg3->f2C = tLocal4.a80[1];
            }
            ((Interface_1432D3A50_1*)pLocal3)->vf2();
        }
        ((Interface_1432D3A50*)pLocal2)->vf2();
    }
}
