// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001494ABB85[];   // 0x00000001494ABB85
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001457E65C0(void*, void*, void*, void*);   // 0x00000001457E65C0

// 0x00000001457E5D80
void* sub_00000001457E5D80(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)g_00000001494ABB85, (unsigned long long)sub_0000000140335370(&nLocal2));
    Buffer tLocal3;
    unsigned char nLocal4;
    sub_00000001403353E0(&tLocal3, (void const*)"ProductName", (unsigned long long)sub_0000000140335370(&nLocal4));
    sub_00000001457E65C0(pArg1, pArg2, &tLocal3, &tLocal1);
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    return pArg2;
}
