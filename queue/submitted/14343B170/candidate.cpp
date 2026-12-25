// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143427BC0;
struct Object_14343B170;
struct Object_14343B170_1;
struct Object_14343B170
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_14343B170_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Interface_14343B170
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
    virtual int vf24();
    virtual int vf25(int);
    virtual int vf26(int);
};
struct Interface_14343B170_1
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
    virtual bool vf11(int, int);
};

bool sub_0000000143427BC0(void*, Object_143427BC0*);   // 0x0000000143427BC0

// 0x000000014343B170
bool sub_000000014343B170(Object_14343B170* pArg1, Object_14343B170_1* pArg2)
{
    int nLocal1 = ((Interface_14343B170*)pArg2)->vf24();
    int nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        if (!(char)((Interface_14343B170_1*)pArg1)->vf11(((Interface_14343B170*)pArg2)->vf25(nLocal2), ((Interface_14343B170*)pArg2)->vf26(nLocal2)))
        {
            return false;
        }
    }
    void* pLocal3 = pArg1->p40;
    if (!(char)sub_0000000143427BC0(pLocal3, (Object_143427BC0*)pArg2->p40))
    {
        return false;
    }
    return true;
}
