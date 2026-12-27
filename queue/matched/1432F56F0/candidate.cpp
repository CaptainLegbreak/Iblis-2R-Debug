// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432F56F0;
struct Object_1432F56F0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
};

void sub_00000001432F6C30(void*, void*, void*);   // 0x00000001432F6C30
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001432F56F0
void sub_00000001432F56F0(void* pArg1, void* renderTargetView_, void* name)
{
    Object_1432F56F0* renderTargetView = (Object_1432F56F0*)renderTargetView_;
    if (renderTargetView->p18)
    {
        sub_00000001432F6C30(pArg1, renderTargetView->p18, name);
    }
    if (renderTargetView->p28)
    {
        sub_00000001432F6C30(pArg1, renderTargetView->p28, name);
    }
}
