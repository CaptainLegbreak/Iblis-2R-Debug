// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145356A10;
struct Object_145356A10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_145356A10
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
};

struct Class_145356240
{
    void* operator->();   // 0x0000000145356240
    void* _unk0x00[1];
};

// 0x0000000145356A10
void sub_0000000145356A10(Object_145356A10* pArg1, void* pArg2)
{
    void* pLocal1 = ((Class_145356240*)(&pArg1->n08))->operator->();
    ((Interface_145356A10*)pLocal1)->vf5(pArg2);
}
