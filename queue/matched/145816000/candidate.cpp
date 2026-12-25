// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145816000;
struct Object_145816000
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_00000001494B64B0[];   // 0x00000001494B64B0
void* sub_0000000145816500(void*, void*, void*);   // 0x0000000145816500

// 0x0000000145816000
void* sub_0000000145816000(Object_145816000* pArg1, void* pArg2)
{
    sub_0000000145816500(pArg2, g_00000001494B64B0, &pArg1->n08);
    return pArg2;
}
