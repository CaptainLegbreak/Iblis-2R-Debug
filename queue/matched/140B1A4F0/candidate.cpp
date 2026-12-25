// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator;
struct Interface_140B1A4F0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140945410(void*);   // 0x0000000140945410
IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x0000000140B1A4F0
void* sub_0000000140B1A4F0(void* pArg1)
{
    void* pLocal2 = sub_0000000141A00430();
    void* pLocal3 = sub_0000000140335550((void*)24, ((Interface_140B1A4F0*)pLocal2)->vf1(24, 16));
    void* pLocal1 = sub_0000000140945410(pLocal3);
    return pLocal1;
}
