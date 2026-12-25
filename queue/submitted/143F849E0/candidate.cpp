// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001405111B0(void*, int, int);   // 0x00000001405111B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F849E0
void* sub_0000000143F849E0(void* pArg1)
{
    int nLocal1 = sub_00000001405111B0(UnitGetControl(sub_0000000140367E00()), 7, 0);
    return nLocal1 != -1 ? sub_000000014039C750(nLocal1, 1) : nullptr;
}
