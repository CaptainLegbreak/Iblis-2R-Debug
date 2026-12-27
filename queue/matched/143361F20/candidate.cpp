// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143361F20;
struct Object_143361F20
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void sub_0000000143362DD0(void*, void*, void*);   // 0x0000000143362DD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143361F20
void sub_0000000143361F20(void* pArg1, void* renderTargetView_, void* name)
{
    Object_143361F20* renderTargetView = (Object_143361F20*)renderTargetView_;
    sub_0000000143362DD0(pArg1, renderTargetView->p20, name);
}
