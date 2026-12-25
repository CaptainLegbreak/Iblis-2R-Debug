// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD5A60;
struct Object_143CD5A60
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    void* p40;                              // 0x40
};

extern char g_00000001485D6618[];   // 0x00000001485D6618
void* sub_00000001403FC160(void*, int);   // 0x00000001403FC160
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143CD5A60
void* sub_0000000143CD5A60(Object_143CD5A60* pArg1, void* pArg2)
{
    sub_00000001403FC160(pArg1, 22);
    pArg1->p00 = g_00000001485D6618;
    pArg1->p40 = pArg2;
    return pArg1;
}
