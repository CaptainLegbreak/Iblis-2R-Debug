// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145360EE0;
struct Object_14535DE10;
struct Object_14535DE10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x87];
    unsigned char n90;                  // 0x90
};
struct Interface_14535DE10
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8();
};

void sub_000000014535E030(void*);   // 0x000000014535E030
void* sub_0000000145360680(void*);   // 0x0000000145360680
void sub_0000000145360EE0(Object_145360EE0*, long long);   // 0x0000000145360EE0

// 0x000000014535DE10
void sub_000000014535DE10(Object_14535DE10* pArg1, long long nArg2)
{
    sub_0000000145360EE0((Object_145360EE0*)(&pArg1->n90), nArg2);
    void* pLocal1 = sub_0000000145360680(&pArg1->n08);
    if (((Interface_14535DE10*)pLocal1)->vf8() == 1)
    {
        sub_000000014535E030(pArg1);
    }
}
