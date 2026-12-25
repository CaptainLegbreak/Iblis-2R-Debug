// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIWidgetStrc;
struct D2UIWidgetStrc
{
    char _unk0x00[0x378];
    void* p378;                             // 0x378
    void* p380;                             // 0x380
};

bool sub_0000000140336790();   // 0x0000000140336790
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0
bool sub_0000000143C5C8A0(void*);   // 0x0000000143C5C8A0

// 0x0000000143FE0090
void sub_0000000143FE0090(D2UIWidgetStrc* pArg1)
{
    if (pArg1->p378)
    {
        sub_0000000143C5C8A0(pArg1->p378);
        pArg1->p378 = nullptr;
    }
    if (pArg1->p380)
    {
        sub_0000000143C5C8A0(pArg1->p380);
        pArg1->p380 = nullptr;
    }
    if (sub_0000000140336790())
        sub_00000001415B5FB0(pArg1);
    OnClosed(pArg1);
}
