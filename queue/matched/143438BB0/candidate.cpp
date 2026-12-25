// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143438BB0;
struct Object_143438BB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x1C8];
    void* p1D0;                             // 0x1D0
    void* p1D8;                             // 0x1D8
};

extern char g_00000001481DBA28[];   // 0x00000001481DBA28
void* sub_0000000143401130(void*);   // 0x0000000143401130
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143438BB0
void* sub_0000000143438BB0(Object_143438BB0* pArg1)
{
    sub_0000000143401130(pArg1);
    pArg1->p00 = g_00000001481DBA28;
    pArg1->p1D0 = nullptr;
    pArg1->p1D8 = nullptr;
    return pArg1;
}
