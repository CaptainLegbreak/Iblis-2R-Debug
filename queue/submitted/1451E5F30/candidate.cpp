// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451E5F30;
struct Object_1451E5F30
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014939DFD0[];   // 0x000000014939DFD0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* sub_00000001451E8CC0(void*);   // 0x00000001451E8CC0
void* sub_00000001451EC0A0(void*, void*, void*);   // 0x00000001451EC0A0

// 0x00000001451E5F30
void* sub_00000001451E5F30(Object_1451E5F30* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_000000014939DFD0;
    void* pLocal1 = sub_0000000140335550((void*)256, &pArg1->n10);
    int nLocal2;
    void* pLocal3 = sub_0000000140335370(&nLocal2);
    void* pLocal4 = *(void**)sub_0000000140F7EAB0(pArg3);
    Buffer tLocal5;
    sub_00000001403353E0(&tLocal5, (void const*)pLocal4, (unsigned long long)pLocal3);
    void* pLocal6 = sub_00000001451E8CC0(pArg2);
    sub_00000001451EC0A0(pLocal1, pLocal6, &tLocal5);
    FreeBuffer(tLocal5);
    return pArg1;
}
