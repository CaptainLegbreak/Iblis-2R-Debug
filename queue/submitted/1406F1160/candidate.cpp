// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_0000000145C7AA20;   // 0x0000000145C7AA20
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
bool sub_00000001406F0EB0();   // 0x00000001406F0EB0
void sub_0000000143C622D0(void*, void*);   // 0x0000000143C622D0
void* sub_0000000143C62390(void*);   // 0x0000000143C62390

// 0x00000001406F1160
void sub_00000001406F1160(bool bArg1)
{
    if (!sub_00000001406F0EB0())
        return;
    void* pLocal1 = bArg1 ? (void*)"false" : (void*)"true";
    void* pLocal2 = sub_0000000143C62390(g_0000000145C7AA20);
    Buffer tLocal3;
    unsigned char nLocal4;
    void* pLocal5 = sub_00000001403353E0(&tLocal3, (void const*)pLocal1, (unsigned long long)sub_0000000140335370(&nLocal4));
    bool bLocal6 = sub_00000001403BD260(pLocal5, pLocal2);
    FreeBuffer(tLocal3);
    if (bLocal6)
        return;
    sub_0000000143C622D0(g_0000000145C7AA20, pLocal1);
}
