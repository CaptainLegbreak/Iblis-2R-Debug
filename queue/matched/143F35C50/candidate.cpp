// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F35C50;
struct Object_143F35C50_1;
struct Object_143F35C50
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    int n10;                            // 0x10
};
struct Object_143F35C50_1
{
    char _unk0x00[0x16C];
    int n16C;                           // 0x16C
};
struct Interface_143F35C50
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
    virtual void* vf11();
};

extern char g_00000001489C1E80[];   // 0x00000001489C1E80
void* sub_0000000141633680(void*, void*);   // 0x0000000141633680

// 0x0000000143F35C50
void* sub_0000000143F35C50(Object_143F35C50* pArg1, Object_143F35C50_1* pArg2)
{
    sub_0000000141633680(pArg1, ((Interface_143F35C50*)pArg2)->vf11());
    pArg1->p00 = g_00000001489C1E80;
    pArg1->n10 = 2;
    if (pArg2)
    {
        pArg1->n10 = pArg2->n16C;
    }
    return pArg1;
}
