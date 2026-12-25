// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
// iblis: eh:sc

struct Object_145A45510;
struct Object_145A45510_1;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_145A45510
{
    void* p00;                          // 0x00
};
struct Object_145A45510_1
{
    void* p00;                          // 0x00
};
struct Interface_145A45510
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};

void* sub_0000000145A466F0();   // 0x0000000145A466F0

// 0x0000000145A45510
void sub_0000000145A45510(Object_145A45510* pArg1) noexcept
{
    if (pArg1->p00)
    {
        void* pLocal1 = ((Object_145A45510_1*)sub_0000000145A466F0())->p00;
        ((Interface_145A45510*)pLocal1)->vf4(Temp{ pArg1->p00 });
    }
}
