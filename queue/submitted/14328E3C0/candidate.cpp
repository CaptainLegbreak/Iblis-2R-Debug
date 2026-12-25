// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14328E3C0;
struct Object_14328E3C0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Interface_14328E3C0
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
    virtual void vf10(void*, void*);
};


// 0x000000014328E3C0
void sub_000000014328E3C0(Object_14328E3C0* pArg1, void* pArg2, void* pArg3)
{
    ((Interface_14328E3C0*)pArg1->p20)->vf10(pArg2, pArg3);
}
