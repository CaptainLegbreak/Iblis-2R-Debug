// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014995E910;   // 0x000000014995E910
extern char g_000000014995F400[];   // 0x000000014995F400
extern char g_000000014995FEE0[];   // 0x000000014995FEE0
void sub_00000001404D83B0(void*, void*, void*);   // 0x00000001404D83B0
void* GetSaveFile(void*, void*, unsigned char);   // 0x0000000141999A30
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404E3510
void sub_00000001404E3510(void* pArg1, void* pArg2)
{
    void* pLocal1 = GetSaveFile(pArg2, g_000000014995E910, 0);
    sub_00000001404D83B0(pLocal1, g_000000014995FEE0, g_000000014995F400);
}
