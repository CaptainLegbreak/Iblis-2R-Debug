// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FD6030;
struct sub_0000000142E707A0_Record;
struct Object_142FD6030
{
    void* _unk0x00[3];
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

extern void* g_000000014B024728;   // 0x000000014B024728
extern void* g_000000014B024730;   // 0x000000014B024730
extern char g_000000014B024738[];   // 0x000000014B024738
extern char g_000000014B0247F8[];   // 0x000000014B0247F8
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0

// 0x0000000142FD6030
void sub_0000000142FD6030()
{
    void* pLocal1;
    sub_0000000142C86F30(&pLocal1, nullptr);
    sub_0000000142CA1670(g_000000014B024738, &pLocal1);
    sub_0000000142B6E870(&pLocal1);
    Object_142FD6030 tLocal2;
    sub_0000000142B6DCD0(&tLocal2, nullptr);
    sub_0000000142B6ECA0(g_000000014B0247F8, &tLocal2);
    sub_0000000142B6E9B0(&tLocal2);
    void* pLocal3 = &sub_0000000142B782F0()->n348;
    void* pLocal4 = g_000000014B024728;
    sub_0000000142EC00B0(pLocal3, pLocal4);
    void* pLocal5 = &sub_0000000142B782F0()->n348;
    void* pLocal6 = g_000000014B024730;
    sub_0000000142EC00B0(pLocal5, pLocal6);
}
