// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1435FB5B0;
struct Interface_1435F9280
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001435FB5B0(Object_1435FB5B0*, void*);   // 0x00000001435FB5B0

// 0x00000001435F9280
void* sub_00000001435F9280(void* pArg1, void* pArg2)
{
    void* pLocal1 = ((Interface_1435F9280*)pArg1)->vf1(96, 8);
    void* pLocal2 = sub_0000000140335550((void*)96, pLocal1);
    return sub_00000001435FB5B0((Object_1435FB5B0*)pLocal2, pArg2);
}
