// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14088B010;
struct Object_14088B010
{
    void* _unk0x00[3];
};
struct Interface_14088B010
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3(void*, int);
};

void Library_140887320(void*, void*);   // 0x0000000140887320
// iblis: differs a member of the C++ library whose name can't be written here

// 0x000000014088B010
void sub_000000014088B010(void* pArg1, int nArg2, void* pArg3)
{
    Object_14088B010 tLocal1;
    Library_140887320(((Interface_14088B010*)pArg1)->vf3(&tLocal1, nArg2), pArg3);
}
