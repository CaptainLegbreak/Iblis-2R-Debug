// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403678C0;
struct Object_1403678C0
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};

// 0x00000001403678C0
int sub_00000001403678C0(void* pArg1, int nArg2)
{
    return ((Object_1403678C0*)pArg1)->c00 ? sub_00000001403678C0(&((Object_1403678C0*)pArg1)->n01, (int)((unsigned long long)(unsigned int)(nArg2 ^ (unsigned char)((Object_1403678C0*)pArg1)->c00) * 0x1000193)) : nArg2;
}
