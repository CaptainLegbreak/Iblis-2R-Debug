// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A385A0;
struct Object_140A385A0
{
    char _unk0x00[0x10];
};

void sub_0000000140A3ABE0(void*, void*, int);   // 0x0000000140A3ABE0
void sub_0000000140A3B180(void*, int, int, int, int);   // 0x0000000140A3B180
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A385A0
void sub_0000000140A385A0(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140A385A0 tLocal1;
    sub_0000000140A3B180(&tLocal1, nArg2, nArg3, 3, 3);
    sub_0000000140A3ABE0(pArg1, &tLocal1, nArg4);
}
