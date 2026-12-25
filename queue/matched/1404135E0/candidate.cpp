// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000145BE6980[];   // 0x0000000145BE6980
void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
void* sub_00000001404134B0(void*, void*, void*);   // 0x00000001404134B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140413B80(void*);   // 0x0000000140413B80

// 0x00000001404135E0
void* sub_00000001404135E0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140413B80(pArg3);
    void* pLocal2 = sub_00000001403576C0(&pLocal1, g_0000000145BE6980);
    sub_00000001404134B0(pArg1, pArg2, pLocal2);
    return pArg2;
}
