// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
bool sub_00000001404035B0(int, int);   // 0x00000001404035B0
// iblis: differs the result is used here
void sub_00000001408F55F0(void*, void*);   // 0x00000001408F55F0
void sub_00000001408F56A0(void*, unsigned char);   // 0x00000001408F56A0
// iblis: differs this caller does not show the class behind the pointer
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0

// 0x00000001408F54F0
void sub_00000001408F54F0(D2RLoadingStrc* pArg1)
{
    sub_00000001408F55F0(pArg1, sub_000000014039CEC0(sub_0000000140367E00()));
    sub_00000001404035B0(1, 0);
    sub_00000001408F56A0(pArg1, 1);
    OnOpened(pArg1);
}
