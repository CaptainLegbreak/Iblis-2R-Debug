// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E74D60;
struct sub_0000000142E707A0_Record;
struct Object_142E74D60
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

extern char g_000000014B022678[];   // 0x000000014B022678
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142E80DE0(void*, int);   // 0x0000000142E80DE0
void* sub_0000000142E83D00(void*);   // 0x0000000142E83D00
void sub_0000000142E83EB0(void*);   // 0x0000000142E83EB0
void* sub_0000000142E84370(void*);   // 0x0000000142E84370
void sub_0000000142EC07B0(void*, void*);   // 0x0000000142EC07B0

// 0x0000000142E74D60
void* sub_0000000142E74D60()
{
    void* pLocal1 = g_000000014B022678;
    Object_142E74D60* pLocal2 = (Object_142E74D60*)sub_0000000142E83D00(pLocal1);
    for (Object_142E74D60* pLocal3 = (Object_142E74D60*)sub_0000000142E84370(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142E74D60* pLocal4 = pLocal2;
        void* pLocal5 = &sub_0000000142B782F0()->n348;
        void* pLocal6 = pLocal4->p08;
        sub_0000000142EC07B0(pLocal5, pLocal6);
    }
    sub_0000000142E83EB0(g_000000014B022678);
    return sub_0000000142E80DE0(g_000000014B022678, 0);
}
