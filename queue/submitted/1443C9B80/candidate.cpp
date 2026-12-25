// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C9B80;
struct Object_1443C9B80
{
    char _unk0x00[0x5];
    unsigned char n05;                      // 0x05
};

extern char g_0000000148A31080[];   // 0x0000000148A31080
int sub_00000001443C96C0(void*, void*, void*);   // 0x00000001443C96C0

// 0x00000001443C9B80
int sub_00000001443C9B80(void* pArg1, Object_1443C9B80* pArg2)
{
    return sub_00000001443C96C0(pArg1, g_0000000148A31080, &pArg2->n05);
}
