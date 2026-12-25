// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14488DC60)(void*, int, int, void*);
struct Buffer;
struct Object_14488DC60;
struct Object_14488DC60_1;
struct Object_14488DC60_1
{
    char _unk0x00[0x60];
    Fn_14488DC60 p60;                       // 0x60
};
struct Object_14488DC60
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    int n50;                                // 0x50
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_0000000148FE17F9[];   // 0x0000000148FE17F9
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000143DB6190(void*);   // 0x0000000143DB6190
void sub_0000000143DB8450(void*);   // 0x0000000143DB8450
void* sub_00000001448A7310(void*, void*);   // 0x00000001448A7310
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0

// 0x000000014488DC60
void sub_000000014488DC60(Object_14488DC60* pArg1, int nArg2)
{
    if (sub_00000001448A9570(&pArg1->n48) && nArg2 != 0)
    {
        void* pLocal1;
        sub_00000001448A7310(&pLocal1, sub_0000000143DB6190(&pArg1->n48));
        Object_14488DC60_1** pLocal2 = (Object_14488DC60_1**)sub_00000001448A96E0(&pLocal1);
        Fn_14488DC60 pLocal3 = (*pLocal2)->p60;
        Buffer tLocal4;
        unsigned char nLocal5;
        sub_00000001403353E0(&tLocal4, (void const*)g_0000000148FE17F9, (unsigned long long)sub_0000000140335370(&nLocal5));
        int nLocal6 = pArg1->n50;
        pLocal3(pLocal2, nLocal6, nArg2, &tLocal4);
        FreeBuffer(tLocal4);
        sub_0000000143DB8450(&pLocal1);
    }
}
