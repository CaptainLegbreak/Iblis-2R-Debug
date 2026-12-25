// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143EF8150;
struct Object_143EF8150
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Interface_143EF8150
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
    virtual void vf17(void*);
};


// 0x0000000143EF8150
bool sub_0000000143EF8150(void* pArg1, void* pArg2)
{
    Object_143EF8150 tLocal1;
    ((Interface_143EF8150*)pArg1)->vf17(&tLocal1);
    return *(int*)&pArg2 >= 0 && *(int*)&pArg2 < tLocal1.n00;
}
