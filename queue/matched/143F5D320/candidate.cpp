// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014036AF80();   // 0x000000014036AF80
void sub_0000000140488F20(int, void*);   // 0x0000000140488F20
void sub_00000001404D5CF0();   // 0x00000001404D5CF0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_0000000143F5F180(void*);   // 0x0000000143F5F180
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F5D320
void sub_0000000143F5D320(D2RLoadingStrc* pArg1)
{
    sub_00000001404D5CF0();
    sub_000000014036AF80();
    sub_0000000140488F20(sub_0000000140367E00(), nullptr);
    if (sub_0000000140336790())
        sub_0000000143F5F180(pArg1);
    OnOpened(pArg1);
}
