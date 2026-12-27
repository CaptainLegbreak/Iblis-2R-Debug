// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F5550;
struct Object_1432F5550
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000143323350(void*, void*);   // 0x0000000143323350
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001432F5550
void* sub_00000001432F5550(void* pArg1, Object_1432F5550* cBufferView_, void* name)
{
    Object_1432F5550* cBufferView = cBufferView_;
    return sub_0000000143323350(&cBufferView->n28, &name);
}
