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
bool sub_00000001406F0EB0();   // 0x00000001406F0EB0
bool sub_00000001406F15A0(void*, void*);   // 0x00000001406F15A0
void* sub_0000000143C62390(void*);   // 0x0000000143C62390

// 0x00000001406F10A0
int sub_00000001406F10A0(void* pArg1)
{
    if (!sub_00000001406F0EB0())
        return -1;
    Buffer tLocal1;
    unsigned char nLocal2;
    void* pLocal3 = sub_00000001403353E0(&tLocal1, (void const*)"true", (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal4 = sub_0000000143C62390(g_0000000145C7AA20);
    int nLocal5 = sub_00000001406F15A0(pLocal4, pLocal3) ? 0 : 1;
    FreeBuffer(tLocal1);
    return nLocal5;
}
