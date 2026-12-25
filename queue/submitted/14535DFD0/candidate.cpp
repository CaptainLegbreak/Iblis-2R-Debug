// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14535DFD0;
struct Object_14535DFD0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Interface_14535DFD0
{
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
};

void sub_000000014535E030(void*);   // 0x000000014535E030
void* sub_0000000145360680(void*);   // 0x0000000145360680

// 0x000000014535DFD0
unsigned char sub_000000014535DFD0(Object_14535DFD0* pArg1)
{
    void* pLocal1 = sub_0000000145360680(&pArg1->n08);
    unsigned char nLocal2 = (unsigned char)((Interface_14535DFD0*)pLocal1)->vf2();
    if (nLocal2)
    {
        sub_000000014535E030(pArg1);
    }
    return (unsigned char)nLocal2;
}
