// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B9F10;
struct Object_1415B9F10
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0
void OnClosed(void*);   // 0x00000001415B0680

// 0x00000001415B9F10
void sub_00000001415B9F10(Object_1415B9F10* pArg1)
{
    sub_00000001403965F0(&pArg1->n168);
    OnClosed(pArg1);
}
