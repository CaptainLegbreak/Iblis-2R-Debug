// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143361DE0;
struct Object_143361DE0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};

void sub_0000000143362DD0(void*, void*, void*);   // 0x0000000143362DD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143361DE0
void sub_0000000143361DE0(void* pArg1, void* cmdList_, void* name)
{
    Object_143361DE0* cmdList = (Object_143361DE0*)cmdList_;
    sub_0000000143362DD0(pArg1, cmdList->p30, name);
}
