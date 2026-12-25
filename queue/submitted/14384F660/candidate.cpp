// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Interface_14384F660
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143847A60(void*);   // 0x0000000143847A60

// 0x000000014384F660
void* sub_000000014384F660(void* pArg1)
{
    void* pLocal2 = operator new(80);
    void* pLocal1 = pLocal2 ? sub_0000000143847A60(pLocal2) : 0;
    ((Interface_14384F660*)pLocal1)->vf5(pArg1);
    return pLocal1;
}
