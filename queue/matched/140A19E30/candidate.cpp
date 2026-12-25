// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A19E30;
struct Object_140A19E30_1;
struct Object_140A19E30_1
{
    char _unk0x00[0x3E8];
};
struct Object_140A19E30
{
    Object_140A19E30_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000140A13AF0(void*, void*, void*, unsigned char);   // 0x0000000140A13AF0
void* sub_0000000140A18DA0(void*, void*);   // 0x0000000140A18DA0
void sub_0000000140A22FC0(void*);   // 0x0000000140A22FC0

// 0x0000000140A19E30
void* sub_0000000140A19E30(void* pArg1, Object_140A19E30* pArg2)
{
    sub_0000000140A18DA0(pArg1, pArg2);
    sub_0000000140A22FC0(pArg1);
    unsigned char nLocal1;
    sub_0000000140A13AF0(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
