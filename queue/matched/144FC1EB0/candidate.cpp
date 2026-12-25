// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001493823B8[];   // 0x00000001493823B8
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001406F7630(void*);   // 0x00000001406F7630
void* sub_0000000144FF1C40(void*);   // 0x0000000144FF1C40
void* sub_0000000144FF1D60(void*);   // 0x0000000144FF1D60
void* sub_0000000144FF1D80(void*);   // 0x0000000144FF1D80
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000144FF1E30(void*);   // 0x0000000144FF1E30
void* sub_0000000144FF1E80(void*);   // 0x0000000144FF1E80
void sub_00000001451CCD10(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001451CCD10

// 0x0000000144FC1EB0
void* sub_0000000144FC1EB0(void** pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_00000001406F7630(pArg8);
    Buffer tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    void* pLocal5 = sub_0000000144FF1DA0(pArg7);
    void* pLocal6 = sub_0000000144FF1E30(pArg6);
    void* pLocal7 = sub_0000000144FF1C40(pArg5);
    void* pLocal8 = sub_0000000144FF1E80(pArg4);
    void* pLocal9 = sub_0000000144FF1D60(pArg3);
    void* pLocal10 = sub_0000000144FF1D80(pArg2);
    sub_00000001451CCD10(pArg1, pLocal10, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, &tLocal4);
    FreeBuffer(tLocal4);
    *pArg1 = g_00000001493823B8;
    return pArg1;
}
