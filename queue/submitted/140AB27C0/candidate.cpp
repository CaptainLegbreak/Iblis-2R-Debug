// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AB27C0;
struct Object_140ABD160;
struct Object_140AB27C0
{
    char _unk0x00[0x128];
};

bool sub_0000000140AA86F0(void*, void*);   // 0x0000000140AA86F0
void* sub_0000000140ABCCF0(void*);   // 0x0000000140ABCCF0
void* sub_0000000140ABD160(Object_140ABD160**);   // 0x0000000140ABD160

// 0x0000000140AB27C0
void* sub_0000000140AB27C0(void* pArg1, void* pArg2, Object_140AB27C0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140AA86F0(&pArg1, &pArg2); ++pArg3, sub_0000000140ABD160((Object_140ABD160**)(&pArg1)))
    {
        *pArg3 = *(Object_140AB27C0*)sub_0000000140ABCCF0(&pArg1);
    }
    return pArg3;
}
