// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct sub_000000014088DE60_Widget
{
    char _unk0x00[0xB68];
    void* pB68;                             // 0xB68
};

D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415CD930(void*, void*);   // 0x00000001415CD930
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415E71A0(sub_000000014088DE60_Widget*);   // 0x00000001415E71A0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415DAA80
void sub_00000001415DAA80(sub_000000014088DE60_Widget* pArg1)
{
    sub_00000001415E71A0(pArg1);
    if (pArg1->pB68)
    {
        D2UIManagerStrc* pLocal1 = sub_000000014158F8B0();
        void* pLocal2 = pArg1->pB68;
        sub_00000001415CD930(pLocal1, pLocal2);
    }
}
