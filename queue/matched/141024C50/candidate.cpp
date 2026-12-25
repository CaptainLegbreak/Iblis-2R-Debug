// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141024C50;
struct Object_141024C50
{
    char _unk0x00[0x8];
    unsigned char* p08;                     // 0x08
};

// 0x0000000141024C50
void* sub_0000000141024C50(Object_141024C50* pArg1, Object_141024C50* pArg2)
{
    *pArg1->p08 = 1;
    *pArg2 = *pArg1;
    return pArg2;
}
