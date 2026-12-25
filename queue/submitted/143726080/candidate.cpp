// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143726080;
struct Object_143726080
{
    unsigned char n00;                  // 0x00
};
struct Interface_143726080
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void* sub_000000014371F950(void*, void*);   // 0x000000014371F950

// 0x0000000143726080
void sub_0000000143726080(Object_143726080* pArg1)
{
    void* pLocal1 = 0;
    void* pLocal2 = sub_000000014371F950(&pArg1->n00, &pLocal1);
    ((Interface_143726080*)pLocal2)->vf2();
}
