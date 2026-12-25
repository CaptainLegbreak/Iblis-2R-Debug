// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_0000000140755B80;
struct Object_1415A32A0;
struct Object_14168CF40;
struct Object_1416BBB40;
struct Object_1416B9DA0;
struct Object_1416B9DA0
{
    char _unk0x00[0x300];
    int n300;                           // 0x300
};
struct Interface_1416B9DA0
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
};

void sub_0000000141685210(void*);   // 0x0000000141685210
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void sub_000000014168CF40(Object_14168CF40*);   // 0x000000014168CF40
void sub_00000001416BB7D0(Object_1415A32A0*);   // 0x00000001416BB7D0
void sub_00000001416BBB40(Object_1416BBB40*);   // 0x00000001416BBB40

// 0x00000001416B9DA0
void sub_00000001416B9DA0(Object_1416B9DA0* pArg1)
{
    sub_0000000141685210(pArg1);
    sub_00000001416BB7D0((Object_1415A32A0*)pArg1);
    sub_000000014168CF40((Object_14168CF40*)sub_000000014168C990());
    if (pArg1->n300 == 5)
    {
        sub_00000001416BBB40((Object_1416BBB40*)pArg1);
    }
    ((Interface_1416B9DA0*)pArg1)->vf24();
}
