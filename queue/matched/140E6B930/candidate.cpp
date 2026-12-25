// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;

void sub_0000000140C77750(void*, unsigned char);   // 0x0000000140C77750
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910

// 0x0000000140E6B930
unsigned char sub_0000000140E6B930(void* pArg1, UNIT* pArg2, void* pArg3)
{
    sub_0000000140C77750(SUNIT_GetClientFromPlayer(pArg2), 20);
    return 1;
}
