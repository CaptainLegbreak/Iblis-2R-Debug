// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct sub_0000000142E707A0_Record;
struct Object_141416E30;
struct Object_141416E30_1;
struct Object_141416E30_2;
struct Object_141416E30
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_141416E30_1
{
    char _unk0x00[0xE8];
    void* pE8;                          // 0xE8
};
struct Object_141416E30_2
{
    char _unk0x00[0xE0];
    unsigned char nE0;                  // 0xE0
};
struct Interface_141416E30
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

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0

// 0x0000000141416E30
void sub_0000000141416E30(Object_141416E30_1* pArg1, Object_141416E30_2* pArg2, int nArg3)
{
    Object_141416E30* pLocal1 = (Object_141416E30*)sub_0000000142B782F0();
    void* pLocal2 = pLocal1->p10;
    ((Interface_141416E30*)pLocal2)->vf32(pArg1->pE8, 0, nArg3, 1, &pArg2->nE0);
}
