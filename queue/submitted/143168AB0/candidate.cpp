// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_000000014033A950_Object;
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

extern char g_000000014B0787A0[];   // 0x000000014B0787A0
extern char g_000000014B0787D0[];   // 0x000000014B0787D0
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014212A2D0(void*);   // 0x000000014212A2D0
void* sub_0000000143169D20(void*, void*);   // 0x0000000143169D20
void* sub_000000014316ADE0(void*, void*, void*);   // 0x000000014316ADE0
void* sub_000000014316D7B0(void*);   // 0x000000014316D7B0
void* sub_000000014316D9A0(void*);   // 0x000000014316D9A0
void sub_000000014316DCA0(void*, void*);   // 0x000000014316DCA0

// 0x0000000143168AB0
void sub_0000000143168AB0(void* pArg1)
{
    void* pLocal1;
    sub_0000000143169D20(&pLocal1, pArg1);
    sub_000000014033A950_Object tLocal2;
    sub_0000000140339D20(&tLocal2, g_000000014B0787D0);
    void* pLocal3 = sub_000000014316D9A0(g_000000014B0787A0);
    void* pLocal4 = sub_000000014316D7B0(g_000000014B0787A0);
    void* pLocal5 = sub_000000014316ADE0(pLocal4, pLocal3, &pLocal1);
    if (pLocal5 == sub_000000014316D9A0(g_000000014B0787A0))
        sub_000000014316DCA0(g_000000014B0787A0, &pLocal1);
    sub_000000014033A950(&tLocal2);
    sub_000000014212A2D0(&pLocal1);
}
