// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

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
void sub_0000000145310DC0(void*, void*, void*, void*, void*);   // 0x0000000145310DC0

// 0x0000000145310900
void sub_0000000145310900(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    int nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = *(void**)sub_0000000140472B30(pArg5);
    Buffer tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    void* pLocal5 = *(void**)sub_000000014530FEA0(pArg4);
    void* pLocal6 = *(void**)sub_000000014530FEC0(pArg3);
    void* pLocal7 = *(void**)sub_000000014530FEB0(pArg2);
    sub_0000000145310DC0(pArg1, pLocal7, pLocal6, pLocal5, &tLocal4);
    FreeBuffer(tLocal4);
}
