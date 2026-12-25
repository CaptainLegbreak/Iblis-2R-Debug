// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_140513140;
struct Object_14038FF10
{
    void* p00;                              // 0x00
};
struct Object_140513140
{
    void sub_0000000140513140();   // 0x0000000140513140
};

extern char g_0000000145CA6960[];   // 0x0000000145CA6960
bool GetVisible(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140512880();   // 0x0000000140512880
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408AC1D0
void sub_00000001408AC1D0(Object_14038FF10* pArg1)
{
    pArg1->p00 = g_0000000145CA6960;
    if (GetVisible(pArg1))
        ((Object_140513140*)sub_0000000140512880())->sub_0000000140513140();
    sub_00000001415B5CC0(pArg1);
}
