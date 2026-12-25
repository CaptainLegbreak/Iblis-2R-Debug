// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B66B0;
struct Object_1415B66B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_00000001415B6E90(void*, void*, unsigned char);   // 0x00000001415B6E90
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415B66B0
void* sub_00000001415B66B0(Object_1415B66B0* pArg1, void* pArg2)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    sub_00000001415B6E90(pArg1, pArg2, 0);
    return pArg1;
}
