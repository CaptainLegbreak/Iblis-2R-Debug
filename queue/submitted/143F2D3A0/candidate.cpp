// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F2D3A0;
struct Object_143F2D3A0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    unsigned char n170;                     // 0x170
};

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_000000014046D9B0(void*);   // 0x000000014046D9B0
void* sub_00000001406B4530();   // 0x00000001406B4530
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5F10(void*, void*);   // 0x00000001415B5F10
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
void sub_0000000143F2E1B0(void*);   // 0x0000000143F2E1B0
void sub_0000000143F2E240(void*);   // 0x0000000143F2E240
void sub_0000000143F2EA10(void*);   // 0x0000000143F2EA10
bool sub_0000000143F31BA0(void*);   // 0x0000000143F31BA0
void* sub_0000000143F31C10(void*);   // 0x0000000143F31C10
void* sub_0000000143FB3770(void*);   // 0x0000000143FB3770
void sub_0000000143FB4930(void*);   // 0x0000000143FB4930
void sub_0000000143FB5330(void*);   // 0x0000000143FB5330

// 0x0000000143F2D3A0
void sub_0000000143F2D3A0(Object_143F2D3A0* pArg1)
{
    sub_0000000143F2E1B0(pArg1);
    sub_0000000143F2E240(pArg1);
    sub_0000000143F2EA10(pArg1);
    if (sub_0000000143F31BA0(&pArg1->n168))
    {
        sub_0000000143FB5330(sub_0000000143F31C10(&pArg1->n168));
        sub_000000014046D9B0(sub_0000000143FB3770(sub_0000000143F31C10(&pArg1->n168)));
        sub_0000000143FB4930(sub_0000000143F31C10(&pArg1->n168));
    }
    sub_00000001415B5F10(pArg1, nullptr);
    if (sub_0000000140336790() && pArg1->n170)
    {
        void* pLocal1 = sub_00000001406B4530();
        if (pLocal1)
        {
            sub_00000001415DE6A0(pLocal1, 1);
            pArg1->n170 = 0;
        }
    }
    OnClosed(pArg1);
}
