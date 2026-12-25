// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145360AE0;
struct Object_145360AE0_1;
struct Object_145360AE0
{
    Object_145360AE0_1* p00;            // 0x00
};
struct Object_145360AE0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_145360AE0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};

void* sub_0000000145360680(void*);   // 0x0000000145360680

// 0x0000000145360AE0
void sub_0000000145360AE0(Object_145360AE0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000145360680(&pArg1->p00->n08);
    ((Interface_145360AE0*)pLocal1)->vf6(pArg2);
}
