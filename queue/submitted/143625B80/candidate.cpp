// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143625B80;
struct Object_143625B80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

bool sub_00000001436243C0(void*, void*, void*, void*);   // 0x00000001436243C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143625B80
bool sub_0000000143625B80(Object_143625B80* pArg1)
{
    void* pLocal1 = pArg1->p00;
    return sub_00000001436243C0(pLocal1, pArg1->p08, pArg1->p08, pArg1->p10);
}
