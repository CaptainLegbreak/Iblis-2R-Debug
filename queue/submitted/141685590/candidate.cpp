// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc
{
    char _unk0x00[0xC0];
    void* pC0;                              // 0xC0
};

void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_0000000141615C10(void*);   // 0x0000000141615C10
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141687270(void*);   // 0x0000000141687270
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141685590
void sub_0000000141685590(D2RLoadingStrc* pArg1)
{
    OnOpened(pArg1);
    if (!pArg1->pC0)
    {
        sub_0000000141615C10(pArg1);
        sub_0000000141687270(pArg1);
    }
}
