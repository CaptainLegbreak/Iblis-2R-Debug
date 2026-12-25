// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF8E60;
struct Object_142BF8E60
{
    char _unk0x00[0x30];
};

void* sub_0000000140343810(unsigned char*, long long);   // 0x0000000140343810

// 0x0000000142BF8E60
void sub_0000000142BF8E60(void** pArg1, Object_142BF8E60* pArg2)
{
    Object_142BF8E60* pLocal1 = (Object_142BF8E60*)sub_0000000140343810((unsigned char*)*pArg1, 16);
    *pLocal1 = *pArg2;
    *pArg1 = pLocal1 + 1;
}
