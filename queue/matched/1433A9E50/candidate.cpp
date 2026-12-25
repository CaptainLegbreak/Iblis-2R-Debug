// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A9E50;
struct Object_1433A9E50_1;
struct Object_1433A9E50
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x28];
    void* p50;                          // 0x50
};
struct Object_1433A9E50_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x20];
    void* p58;                          // 0x58
};
struct Interface_1433A9E50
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

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0

// 0x00000001433A9E50
void sub_00000001433A9E50(Object_1433A9E50_1* pArg1, int nArg2, void* pArg3)
{
    Object_1433A9E50* pLocal1 = (Object_1433A9E50*)pArg3;
    if (pLocal1)
    {
        ((Interface_1433A9E50*)pArg1->p30)->vf38(nArg2, pLocal1->p20);
        sub_0000000143365CF0(pArg1->p58, pLocal1->p50);
    }
}
