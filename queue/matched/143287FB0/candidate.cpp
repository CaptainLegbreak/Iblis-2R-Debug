// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143287FB0;
struct Object_143287FB0
{
    void* p00;                          // 0x00
};
struct Interface_143287FB0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143287370(void*, void*, void*);   // 0x0000000143287370

// 0x0000000143287FB0
void sub_0000000143287FB0(void* pArg1, Object_143287FB0* pArg2, void* pArg3)
{
    void* pLocal1 = ((Interface_143287FB0*)pArg1)->vf1(240, 8);
    void* pLocal2 = sub_0000000140335550((void*)240, pLocal1);
    sub_0000000143287370(pLocal2, pArg2->p00, pArg3);
}
