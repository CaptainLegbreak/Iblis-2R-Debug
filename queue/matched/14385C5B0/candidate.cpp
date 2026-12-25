// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14385C5B0;
struct Object_14385C5B0;
struct Object_14385C5B0
{
    void* _unk0x00[3];
};
struct Interface_14385C5B0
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
    virtual void vf11(void*, void*, int);
};


// 0x000000014385C5B0
void* sub_000000014385C5B0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_14385C5B0 tLocal1;
    tLocal1 = *(Object_14385C5B0*)pArg3;
    ((Interface_14385C5B0*)pArg1)->vf11(pArg2, &tLocal1, nArg4);
    return pArg2;
}
