// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F6CD20;
struct Object_140F6CD20
{
    char _unk0x00[0x2D8];
    unsigned char n2D8;                     // 0x2D8
};

void sub_0000000140F877F0(void*);   // 0x0000000140F877F0
void sub_000000014158EFA0(bool);   // 0x000000014158EFA0
void OnClosed(void*);   // 0x00000001415B0680

// 0x0000000140F6CD20
void sub_0000000140F6CD20(Object_140F6CD20* pArg1)
{
    sub_000000014158EFA0(false);
    sub_0000000140F877F0(&pArg1->n2D8);
    OnClosed(pArg1);
}
