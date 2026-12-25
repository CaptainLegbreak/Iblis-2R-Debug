// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>

struct Object_1419B4E20;
struct Object_1419B4E20
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};

extern char g_00000001483CDE30[];   // 0x00000001483CDE30
void sub_0000000140887050(void*);   // 0x0000000140887050

// 0x00000001419B4E20
void sub_00000001419B4E20(Object_1419B4E20* pArg1)
{
    pArg1->p00 = g_00000001483CDE30;
    free(pArg1->p18);
    sub_0000000140887050(pArg1);
}
