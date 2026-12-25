// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145355E60;
struct Object_145355E60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    void* p10;                              // 0x10
};

extern char g_00000001494055D8[];   // 0x00000001494055D8
void* sub_00000001453555B0(void*);   // 0x00000001453555B0
void* sub_0000000145355E40(void*);   // 0x0000000145355E40

// 0x0000000145355E60
void* sub_0000000145355E60(Object_145355E60* pArg1)
{
    sub_0000000145355E40(pArg1);
    pArg1->p00 = g_00000001494055D8;
    sub_00000001453555B0(&pArg1->n08);
    pArg1->p10 = nullptr;
    return pArg1;
}
