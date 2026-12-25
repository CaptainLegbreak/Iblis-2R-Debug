// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
};

void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001415CBB00
void sub_00000001415CBB00(D2RLoadingStrc* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    pArg1->p168 = pLocal1;
    OnOpened(pArg1);
}
