// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
    char _unk0x510301[0x399AF];
    unsigned char tMember549CB0;            // 0x549CB0
};

extern char g_000000014B12C280[];   // 0x000000014B12C280
void sub_0000000143C6DEF0(void*, void*);   // 0x0000000143C6DEF0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143CE69A0(void*, int);   // 0x0000000143CE69A0

// 0x0000000143C63EF0
void sub_0000000143C63EF0()
{
    void* pLocal1 = &sub_0000000143CA1600()->tMember549CB0;
    if (!sub_0000000143CE69A0(pLocal1, 2))
    {
        void* pLocal2 = &sub_0000000143CA1600()->tMember510300;
        sub_0000000143C6DEF0(pLocal2, g_000000014B12C280);
    }
}
