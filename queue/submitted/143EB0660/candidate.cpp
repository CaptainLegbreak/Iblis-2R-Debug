// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator;
struct Interface_143EB0660
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
};

IAllocator* sub_0000000141A00430();   // 0x0000000141A00430

// 0x0000000143EB0660
void sub_0000000143EB0660(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141A00430();
    ((Interface_143EB0660*)pLocal1)->vf5(pArg2);
}
