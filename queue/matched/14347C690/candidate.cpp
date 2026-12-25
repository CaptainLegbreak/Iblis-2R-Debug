// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143479160;
struct Object_14347C330;
struct Interface_14347C690
{
    virtual void* vf0(int);
};

void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void* sub_000000014347C330(Object_14347C330*, Object_143479160*, void*);   // 0x000000014347C330
char sub_000000014347C500(int);   // 0x000000014347C500

// 0x000000014347C690
void* sub_000000014347C690(void* pArg1)
{
    int nLocal2 = 0;
    void* pLocal3 = operator new(184);
    void* pLocal1 = pLocal3 ? sub_000000014347C330((Object_14347C330*)pLocal3, (Object_143479160*)pArg1, &nLocal2) : 0;
    if (sub_000000014347C500(nLocal2))
    {
        return pLocal1;
    }
    void* pLocal4 = pLocal1;
    void* pLocal5;
    if (pLocal4)
    {
        pLocal5 = ((Interface_14347C690*)pLocal4)->vf0(1);
    }
    else
    {
        pLocal5 = 0;
    }
    return 0;
}
