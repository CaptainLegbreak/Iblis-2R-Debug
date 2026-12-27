// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2EventTimerStrc;
struct UNIT;
struct D2EventTimerStrc
{
    char _unk0x00[0x8];
    void* pUnit;                        // 0x08
    char _unk0x10[0x28];
    D2EventTimerStrc* pNext;            // 0x38
};

void sub_0000000140C957A0(void*, void*);   // 0x0000000140C957A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C9B7A0(UNIT*, void*);   // 0x0000000140C9B7A0
// iblis: differs this caller does not show the class behind the pointer
void* UnitGetEventList(void*);   // 0x0000000140C9B810

// 0x0000000140C94DF0
void sub_0000000140C94DF0(void* pArg1, void* pArg2)
{
    D2EventTimerStrc* pLocal1 = (D2EventTimerStrc*)UnitGetEventList(pArg2);
    while (pLocal1)
    {
        D2EventTimerStrc* pLocal2 = pLocal1->pNext;
        sub_0000000140C957A0(pArg1, pLocal1);
        pLocal1->pUnit = nullptr;
        pLocal1 = pLocal2;
    }
    sub_0000000140C9B7A0((UNIT*)pArg2, nullptr);
}
