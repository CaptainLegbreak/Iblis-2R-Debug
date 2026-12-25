// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
// iblis: eh:sc

struct Object_145A41890;
struct Object_145A41890_1;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_145A41890
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_145A41890_1
{
    void* p00;                          // 0x00
};
struct Interface_145A41890
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Temp);
};

void* sub_0000000145A466F0();   // 0x0000000145A466F0

// 0x0000000145A41890
void sub_0000000145A41890(Object_145A41890* pArg1) noexcept
{
    if (pArg1->p00 && pArg1->n08 == 1)
    {
        void* pLocal1 = ((Object_145A41890_1*)sub_0000000145A466F0())->p00;
        ((Interface_145A41890*)pLocal1)->vf2(Temp{ pArg1->p00 });
    }
}
