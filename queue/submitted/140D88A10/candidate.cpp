// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140D88A10;
struct UNIT;
struct Object_140D88A10
{
    char _unk0x00[0x18];
    Object_140D88A10* p18;                  // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x88];
    Object_140D88A10* p88;                  // 0x88
};

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
void sub_0000000140C9BA40(void*, void(*)(), void*);   // 0x0000000140C9BA40
void sub_0000000140D893A0();   // 0x0000000140D893A0
void sub_0000000140D89840(void*, void*);   // 0x0000000140D89840
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D88A10
void sub_0000000140D88A10(void* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* pLocal1 = UNITS_GetPlayerData(pArg2);
    Object_140D88A10* pLocal2 = nullptr;
    Object_140D88A10* pLocal3 = nullptr;
    sub_0000000140C9BA40(pArg1, sub_0000000140D893A0, pArg2);
    pLocal2 = pLocal1->p88;
    while (pLocal2)
    {
        pLocal3 = pLocal2->p18;
        void* pLocal4 = sub_0000000141A00380();
        sub_0000000140D89840(pLocal4, pLocal2);
        pLocal2 = pLocal3;
    }
    pLocal1->p88 = nullptr;
}
