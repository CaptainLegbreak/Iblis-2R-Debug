// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143475990;
struct Object_143475990
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_00000001481EF460[];   // 0x00000001481EF460

// 0x0000000143475990
void* sub_0000000143475990(Object_143475990* pArg1)
{
    pArg1->p00 = g_00000001481EF460;
    pArg1->p08 = nullptr;
    return pArg1;
}
