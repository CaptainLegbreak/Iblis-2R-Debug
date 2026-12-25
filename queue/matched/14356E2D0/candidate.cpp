// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14356E2D0;
struct Object_14356E2D0_1;
struct Object_14356E2D0
{
    char _unk0x00[0x10];
    Object_14356E2D0_1* p10;            // 0x10
    char _unk0x18[0x60];
    void* p78;                          // 0x78
    void* p80;                          // 0x80
};
struct Object_14356E2D0_1
{
    char _unk0x00[0x9F8];
    void* p9F8;                         // 0x9F8
};
struct Interface_14356E2D0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(void*);
};


// 0x000000014356E2D0
void sub_000000014356E2D0(Object_14356E2D0* pArg1, void* pArg2, unsigned long long nArg3)
{
    pArg1->p80 = (char*)pArg1->p80 + nArg3;
    if (((Interface_14356E2D0*)pArg1->p10->p9F8)->vf3(pArg2))
    {
        pArg1->p78 = (char*)pArg1->p78 + nArg3;
    }
}
