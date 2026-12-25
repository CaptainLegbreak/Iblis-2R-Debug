// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F15C30;
struct Object_143F15C30
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

bool sub_000000014046D9B0(void*);   // 0x000000014046D9B0
void OnClosed(void*);   // 0x00000001415B0680
void* sub_0000000143F1D4A0(void*);   // 0x0000000143F1D4A0

// 0x0000000143F15C30
void sub_0000000143F15C30(Object_143F15C30* pArg1)
{
    void* pLocal1 = sub_0000000143F1D4A0(&pArg1->n168);
    if (pLocal1)
        sub_000000014046D9B0(pLocal1);
    OnClosed(pArg1);
}
