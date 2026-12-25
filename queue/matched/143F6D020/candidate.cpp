// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F6D020;
struct Object_143F6D020
{
    char _unk0x00[0x2B0];
    void* p2B0;                             // 0x2B0
};

bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void sub_00000001408DB240(void*);   // 0x00000001408DB240
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415F2180(void*);   // 0x00000001415F2180

// 0x0000000143F6D020
void sub_0000000143F6D020(Object_143F6D020* pArg1)
{
    if (sub_0000000140336790())
        sub_0000000140536DD0(1);
    if (pArg1->p2B0)
        sub_00000001408DB240(pArg1->p2B0);
    sub_00000001415F2180(pArg1);
}
