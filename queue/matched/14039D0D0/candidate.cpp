// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149D2C6C0[];   // 0x0000000149D2C6C0
extern char g_0000000149D2F700[];   // 0x0000000149D2F700
void* sub_00000001403A64A0(void*, void*);   // 0x00000001403A64A0
void* sub_00000001403A6540(void*, void*, void*);   // 0x00000001403A6540
void* sub_00000001403A67B0(void*, void*);   // 0x00000001403A67B0
void* sub_00000001403A6F20(void*, void*);   // 0x00000001403A6F20
void* sub_00000001403A94D0(void*);   // 0x00000001403A94D0
void* sub_00000001403A9520(void*);   // 0x00000001403A9520
void* sub_00000001403A9580(void*);   // 0x00000001403A9580

// 0x000000014039D0D0
unsigned char sub_000000014039D0D0(void* pArg1, int* pArg2)
{
    void* pLocal1;
    void* pLocal2 = *(void**)sub_00000001403A67B0(&pLocal1, &pArg1);
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_00000001403A9520(g_0000000149D2C6C0);
    void* pLocal5 = sub_00000001403A94D0(g_0000000149D2C6C0);
    void* pLocal6 = sub_00000001403A6540(pLocal5, pLocal4, pLocal3);
    if (pLocal6 == sub_00000001403A9580(g_0000000149D2C6C0))
        return 0;
    *pArg2 = *(int*)sub_00000001403A6F20(g_0000000149D2F700, sub_00000001403A64A0(sub_00000001403A94D0(g_0000000149D2C6C0), pLocal6));
    return 1;
}
