// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14530FF90)(void*, void*, void*, void*);
struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_000000014530FEA0(void*);   // 0x000000014530FEA0
void* sub_000000014530FEB0(void*);   // 0x000000014530FEB0
void* sub_000000014530FEC0(void*);   // 0x000000014530FEC0

// 0x000000014530FF90
void sub_000000014530FF90(Fn_14530FF90 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = *(void**)sub_000000014530FEB0(pArg2);
    Fn_14530FF90 pLocal2 = pArg1;
    int nLocal3;
    void* pLocal4 = sub_0000000140335370(&nLocal3);
    void* pLocal5 = *(void**)sub_0000000140472B30(pArg5);
    Buffer tLocal6;
    sub_00000001403353E0(&tLocal6, (void const*)pLocal5, (unsigned long long)pLocal4);
    void* pLocal7 = *(void**)sub_000000014530FEA0(pArg4);
    void* pLocal8 = *(void**)sub_000000014530FEC0(pArg3);
    pLocal2(pLocal1, pLocal8, pLocal7, &tLocal6);
    FreeBuffer(tLocal6);
}
