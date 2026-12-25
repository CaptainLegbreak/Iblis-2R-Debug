// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_142EFFD70;
struct Interface_1431E3CC0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142EFFD70(Object_142EFFD70*);   // 0x0000000142EFFD70

// 0x00000001431E3CC0
void* sub_00000001431E3CC0(void* pArg1)
{
    void* pLocal1 = ((Interface_1431E3CC0*)pArg1)->vf1(104, 8);
    void* pLocal2 = sub_0000000140335550((void*)104, pLocal1);
    return sub_0000000142EFFD70((Object_142EFFD70*)pLocal2);
}
