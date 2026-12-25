// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14072C0A0;
struct Object_14072C0A0
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

extern char g_000000014997C1D0[];   // 0x000000014997C1D0
void sub_000000014072B730(void*, void*, void*);   // 0x000000014072B730

// 0x000000014072C0A0
void sub_000000014072C0A0(Object_14072C0A0** pArg1, ...)
{
    sub_000000014072B730(g_000000014997C1D0, (void*)"Unknown Inventory panel message %ul", &(*pArg1)->n88);
}
