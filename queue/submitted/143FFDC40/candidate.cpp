// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FFDC40;
struct Object_143FFDC40
{
    char _unk0x00[0x410];
};

void sub_00000001415A0740(void*);   // 0x00000001415A0740
void sub_00000001415A58C0(void*, void*);   // 0x00000001415A58C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001415F4E60(void*, void*);   // 0x00000001415F4E60

// 0x0000000143FFDC40
void* sub_0000000143FFDC40(void* pArg1, void* pArg2)
{
    Object_143FFDC40 tLocal1;
    void* pLocal2 = sub_00000001415F4E60(&tLocal1, pArg2);
    sub_00000001415A58C0(pLocal2, pArg1);
    sub_00000001415A0740(&tLocal1);
    return pArg1;
}
