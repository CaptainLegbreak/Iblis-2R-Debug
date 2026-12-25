// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014AA3112D;   // 0x000000014AA3112D
extern unsigned char g_000000014AA3112E;   // 0x000000014AA3112E
void* sub_00000001410193D0(void*, int);   // 0x00000001410193D0
void* sub_0000000141019440(void*, int);   // 0x0000000141019440
void sub_0000000141437B50(void*, int);   // 0x0000000141437B50
void sub_0000000141443CB0(void*, int);   // 0x0000000141443CB0
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00

// 0x000000014100DDC0
void sub_000000014100DDC0(int nArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000141019440(pArg2, nArg1);
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001410193D0(pArg2, nArg1);
        if (sub_0000000142959C00((char const*)"Aim Layers", 0))
        {
            if (pLocal2)
                sub_000000014294F280((void*)"Debug Points of Interest", (bool*)(&g_000000014AA3112D));
            sub_000000014294F280((void*)"Debug Aim Direction", (bool*)(&g_000000014AA3112E));
        }
        if (pLocal2 && g_000000014AA3112D)
            sub_0000000141437B50(pLocal2, nArg1);
        if (g_000000014AA3112E)
            sub_0000000141443CB0(pLocal1, nArg1);
    }
}
