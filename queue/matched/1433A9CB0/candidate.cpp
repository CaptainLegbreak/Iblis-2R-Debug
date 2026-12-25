// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A9CB0;
struct Object_1433A9CB0_1;
struct Object_1433A9CB0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x48];
    void* p68;                          // 0x68
};
struct Object_1433A9CB0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x20];
    void* p38;                          // 0x38
};
struct Interface_1433A9CB0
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
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38(int, void*);
};

void sub_000000014041A880(void*);   // 0x000000014041A880
bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10

// 0x00000001433A9CB0
bool sub_00000001433A9CB0(Object_1433A9CB0_1* pArg1, int nArg2, void* pArg3, unsigned int nArg4, void* pArg5)
{
    if (false)
    {
        sub_000000014041A880(&pArg5);
    }
    Object_1433A9CB0* pLocal1 = (Object_1433A9CB0*)pArg3;
    if (pLocal1)
    {
        ((Interface_1433A9CB0*)pArg1->p10)->vf38(nArg2, (char*)pLocal1->p18 + nArg4);
        return sub_0000000143365E10(pArg1->p38, pLocal1->p68);
    }
}
