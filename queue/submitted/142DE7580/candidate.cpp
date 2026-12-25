// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE7580;
struct Object_142DE7580
{
    char _unk0x00[0xC];
};

void sub_0000000142E2AFE0(void*, unsigned int);   // 0x0000000142E2AFE0

// 0x0000000142DE7580
void* sub_0000000142DE7580(Object_142DE7580** pArg1, int nArg2)
{
    sub_0000000142E2AFE0(pArg1, nArg2);
    return &(*pArg1)[(unsigned long long)(unsigned int)nArg2];
}
