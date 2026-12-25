// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE7680;
struct Object_142DE7680
{
    char _unk0x00[0x520];
};

void sub_0000000142E2B4E0(void*, unsigned int);   // 0x0000000142E2B4E0

// 0x0000000142DE7680
void* sub_0000000142DE7680(Object_142DE7680** pArg1, int nArg2)
{
    sub_0000000142E2B4E0(pArg1, nArg2);
    return &(*pArg1)[(unsigned long long)(unsigned int)nArg2];
}
