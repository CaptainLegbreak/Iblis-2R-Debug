// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F70B70;
struct Object_142F70B70
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

extern char g_000000014B023F80[];   // 0x000000014B023F80
void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0

// 0x0000000142F70B70
void sub_0000000142F70B70(void* pArg1, Object_142F70B70* pArg2)
{
    sub_00000001430C18B0(g_000000014B023F80, &pArg2->n348);
}
