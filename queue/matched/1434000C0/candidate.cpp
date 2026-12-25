// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_00000001481C61D0[];   // 0x00000001481C61D0
extern char g_00000001481C9E30[];   // 0x00000001481C9E30
extern char g_00000001481C9F30[];   // 0x00000001481C9F30
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
char sub_00000001433FEE70(int);   // 0x00000001433FEE70
void* sub_00000001433FFFA0(void*, void*);   // 0x00000001433FFFA0
void* sub_0000000143401130(void*);   // 0x0000000143401130
void sub_000000014342CF10(void*, void*, void*, void*, void*);   // 0x000000014342CF10

// 0x00000001434000C0
void* sub_00000001434000C0(void* pArg1)
{
    if (sub_00000001433FEE70(*(int*)pArg1))
        return nullptr;
    void* pLocal1 = sub_00000001433D7BB0((void*)464);
    void* pLocal2 = pLocal1 ? sub_0000000143401130(pLocal1) : nullptr;
    if (!pLocal2)
    {
        *(int*)pArg1 = 7;
        return nullptr;
    }
    sub_000000014342CF10(pLocal2, (void*)"@", g_00000001481C9F30, g_00000001481C61D0, g_00000001481C9E30);
    return sub_00000001433FFFA0(pLocal2, pArg1);
}
