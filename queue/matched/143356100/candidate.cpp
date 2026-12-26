// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143356100;
struct Object_143356100_1;
struct Object_143356100_2;
struct Object_143356100_3;
struct Object_143356100
{
    char _unk0x00[0x7C];
    unsigned int n7C;                   // 0x7C
    char _unk0x80[0x4];
    unsigned char n84;                  // 0x84
};
struct Object_143356100_1
{
    char _unk0x00[0x30];
    Object_143356100* p30;              // 0x30
    char _unk0x38[0x30];
    void* p68;                          // 0x68
    char _unk0x70[0x258];
    void* p2C8;                         // 0x2C8
};
struct Object_143356100_2
{
    void* _unk0x00[10];
    int n50;                            // 0x50
    int _unk0x54;
    void* p58;                          // 0x58
};
struct Object_143356100_3
{
    void* _unk0x00[10];
    int n50;                            // 0x50
    int _unk0x54;
    void* p58;                          // 0x58
};
struct Interface_143356100
{
    virtual int vf0(void*, void*);
};
struct Interface_143356100_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(void*);
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(void*);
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
    virtual void vf31(int, int);
};

extern char g_00000001481AB038[];   // 0x00000001481AB038
void* sub_000000014336DB20(void*);   // 0x000000014336DB20
int sub_0000000143376610(void*);   // 0x0000000143376610
int sub_0000000143376620(void*);   // 0x0000000143376620

// 0x0000000143356100
void sub_0000000143356100(Object_143356100_1* pArg1)
{
    if (pArg1->p30->n7C >= 1 && ((Interface_143356100*)pArg1->p68)->vf0(g_00000001481AB038, sub_000000014336DB20(&pArg1->p2C8)) >= 0)
    {
        int aLocal2[] = { 820, 821, 653, 926 };
        Object_143356100_2 tLocal1 = {};
        tLocal1.n50 = sub_0000000143376620(aLocal2);
        tLocal1.p58 = aLocal2;
        ((Interface_143356100_1*)pArg1->p2C8)->vf12(&tLocal1);
        int nLocal3 = 1016;
        Object_143356100_3 tLocal4 = {};
        tLocal4.n50 = sub_0000000143376610(&nLocal3);
        tLocal4.p58 = &nLocal3;
        ((Interface_143356100_1*)pArg1->p2C8)->vf20(&tLocal4);
        ((Interface_143356100_1*)pArg1->p2C8)->vf3((void*)0xFFFFFFFFFFFFFFFFULL);
        if ((unsigned int)pArg1->p30->n84 >= 1)
        {
            ((Interface_143356100_1*)pArg1->p2C8)->vf31(0, 1);
            ((Interface_143356100_1*)pArg1->p2C8)->vf31(1, 1);
        }
        if ((unsigned int)pArg1->p30->n84 >= 2)
        {
            ((Interface_143356100_1*)pArg1->p2C8)->vf31(2, 1);
        }
        if ((unsigned int)pArg1->p30->n84 >= 3)
        {
            ((Interface_143356100_1*)pArg1->p2C8)->vf31(3, 1);
        }
    }
}
