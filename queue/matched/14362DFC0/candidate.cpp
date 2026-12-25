// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143655D30;
struct Interface_14362DFC0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143655D30(Object_143655D30*, void*);   // 0x0000000143655D30

// 0x000000014362DFC0
void* sub_000000014362DFC0(void* pArg1, void* pArg2)
{
    void* pLocal1 = ((Interface_14362DFC0*)pArg1)->vf1(88, 8);
    void* pLocal2 = sub_0000000140335550((void*)88, pLocal1);
    return sub_0000000143655D30((Object_143655D30*)pLocal2, pArg2);
}
