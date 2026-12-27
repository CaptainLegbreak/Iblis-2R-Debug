// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F5610;
struct Object_1432F5610
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_0000000143323350(void*, void*);   // 0x0000000143323350
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001432F5610
void* sub_00000001432F5610(void* pArg1, Object_1432F5610* cmdList_, void* name)
{
    Object_1432F5610* cmdList = cmdList_;
    return sub_0000000143323350(&cmdList->n30, &name);
}
