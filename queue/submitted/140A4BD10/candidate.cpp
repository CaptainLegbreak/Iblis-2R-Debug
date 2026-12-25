// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A4BD10;
struct Object_140A4BD10
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    char _unk0x04[0x4];
};

extern Object_140A4BD10 g_0000000145CDC970[];   // 0x0000000145CDC970
void sub_00000001419F3BD0(void*, int, void*, void*, int);   // 0x00000001419F3BD0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140A4BD10
void sub_0000000140A4BD10(void* pArg1, int nArg2)
{
    if (g_0000000145CDC970[nArg2].n00 != -1)
    {
        sub_0000000140A4BD10(pArg1, g_0000000145CDC970[nArg2].n00);
        sub_00000001419F3BD0(pArg1, g_0000000145CDC970[g_0000000145CDC970[nArg2].n00].n02 == nArg2 ? 1 : 0, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 154);
    }
}
