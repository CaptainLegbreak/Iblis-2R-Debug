// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143739B00;
struct Object_143739350;
struct Object_143739350
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x7];
    unsigned char n11;                  // 0x11
};
struct Interface_143739350
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual int vf7();
};

void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0
int sub_0000000143739B00(Object_143739B00*);   // 0x0000000143739B00

// 0x0000000143739350
void sub_0000000143739350(Object_143739350* pArg1)
{
    sub_000000014372FBB0(!pArg1->n09 ? true : false);
    pArg1->n11 = 0;
    int nLocal1 = ((Interface_143739350*)pArg1)->vf7();
    if (!nLocal1)
    {
        int nLocal2 = sub_0000000143739B00((Object_143739B00*)pArg1);
        sub_000000014372FBB0(!nLocal2 ? true : false);
        pArg1->n09 = 1;
    }
}
