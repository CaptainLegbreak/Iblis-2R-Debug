// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143530900;
struct Object_143530900
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Interface_143530900
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void sub_000000014352F360(void*, int);   // 0x000000014352F360

// 0x0000000143530900
void sub_0000000143530900(Object_143530900* pArg1)
{
    sub_000000014352F360(pArg1->p08, pArg1->n10);
    ((Interface_143530900*)pArg1->p00)->vf4(pArg1->p08);
}
