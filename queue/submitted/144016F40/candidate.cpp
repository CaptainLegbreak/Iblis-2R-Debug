// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001489E9EFA[];   // 0x00000001489E9EFA
extern char g_000000014B84D850[];   // 0x000000014B84D850
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BBA50(void*, void*);   // 0x00000001415BBA50
bool sub_0000000143C5C640();   // 0x0000000143C5C640
// iblis: differs the result is used here
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680

// 0x0000000144016F40
void sub_0000000144016F40()
{
    if (sub_0000000143C5C640())
    {
        void* pLocal1 = g_000000014B84D850;
        Buffer tLocal2;
        unsigned char nLocal3;
        sub_00000001403353E0(&tLocal2, (void const*)g_00000001489E9EFA, (unsigned long long)sub_0000000140335370(&nLocal3));
        sub_0000000143C63680(pLocal1, &tLocal2);
        FreeBuffer(tLocal2);
        void* pLocal4 = sub_00000001415BA5F0();
        sub_00000001415BBA50(pLocal4, pLocal1);
    }
}
