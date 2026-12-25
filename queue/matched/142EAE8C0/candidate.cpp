// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EAE8C0;
struct Object_142EAE8C0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};

extern char g_000000014B022800[];   // 0x000000014B022800
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_0000000141384080(void*);   // 0x0000000141384080
void sub_00000001413A2B70(void*, void*);   // 0x00000001413A2B70
void sub_0000000142EB25B0(void*);   // 0x0000000142EB25B0

// 0x0000000142EAE8C0
void sub_0000000142EAE8C0(Object_142EAE8C0* pArg1)
{
    if (sub_0000000141384080(g_000000014B022800))
        sub_00000001413A2B70(g_000000014B022800, sub_000000014033DC20(sub_0000000141119B50(pArg1)));
    sub_0000000142EB25B0(&pArg1->nD0);
}
