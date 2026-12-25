// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436E5570)(void*);
struct Object_1436E5570;
struct Object_1436E5570
{
    char _unk0x00[0x630];
    unsigned char n630;                     // 0x630
};

extern Fn_1436E5570 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149AE5D80[];   // 0x0000000149AE5D80
int sub_00000001436865A0(void*, int, void*, void*);   // 0x00000001436865A0
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void* sub_00000001436E4E40(void*, int);   // 0x00000001436E4E40

// 0x00000001436E5570
void sub_00000001436E5570(Object_1436E5570* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001436E4E40(pArg4, 0);
    if (pLocal1)
    {
        if (pArg1->n630)
            sub_00000001436865A0(pArg1, nArg2, pArg3, pLocal1);
        if (nArg2 == 0)
            sub_0000000143694A40(pArg1, g_0000000149AE5D80, pArg3, pLocal1);
        gpfn_00000001418A86E8(pLocal1);
    }
}
