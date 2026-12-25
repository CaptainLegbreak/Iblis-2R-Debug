// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145361100;
struct Object_145361260;
struct Object_14535DCC0;
struct Object_14535DCC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                  // 0x68
};
struct Interface_14535DCC0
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

void sub_000000014535E880(void*);   // 0x000000014535E880
void* sub_0000000145360680(void*);   // 0x0000000145360680
void sub_0000000145361100(Object_145361100*, long long);   // 0x0000000145361100
void sub_0000000145361260(Object_145361260*);   // 0x0000000145361260

// 0x000000014535DCC0
void sub_000000014535DCC0(Object_14535DCC0* pArg1, long long nArg2)
{
    sub_0000000145361100((Object_145361100*)(&pArg1->n68), nArg2);
    sub_0000000145361260((Object_145361260*)(&pArg1->n68));
    void* pLocal1 = sub_0000000145360680(&pArg1->n08);
    if (((Interface_14535DCC0*)pLocal1)->vf8() == 1)
    {
        return;
    }
    sub_000000014535E880(pArg1);
}
