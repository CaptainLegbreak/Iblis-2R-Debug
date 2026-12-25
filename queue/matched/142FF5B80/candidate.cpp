// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FF5B80;
struct Object_142FF5B80
{
    char _unk0x00;
};

int sub_0000000140549820(void*, void*);   // 0x0000000140549820
void* sub_0000000142FF5AA0(void*, int);   // 0x0000000142FF5AA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142FF5B80
void* sub_0000000142FF5B80(void* pArg1, void* pArg2)
{
    Object_142FF5B80 tLocal1 = {};
    return sub_0000000142FF5AA0(pArg1, sub_0000000140549820(&tLocal1, pArg2));
}
