// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x188];
    void* p1C0;                             // 0x1C0
};

void* sub_0000000140F7D110(void*, void*);   // 0x0000000140F7D110
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0

// 0x0000000144027CC0
void sub_0000000144027CC0(D2RLoadingStrc* pArg1)
{
    void* pLocal1 = pArg1->p30;
    pArg1->p1C0 = sub_0000000140F7D110(pLocal1, (void*)"Player");
    OnOpened(pArg1);
}
