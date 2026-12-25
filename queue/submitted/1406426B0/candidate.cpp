// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406426B0;
struct Object_1406426B0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

extern char g_0000000145C5A2BF[];   // 0x0000000145C5A2BF
void* sub_0000000140387B90(void*, void*);   // 0x0000000140387B90

// 0x00000001406426B0
void* sub_00000001406426B0(Object_1406426B0* pArg1)
{
    return sub_0000000140387B90(&pArg1->n20, g_0000000145C5A2BF);
}
