// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x7];
    void* p170;                             // 0x170
    unsigned char n178;                     // 0x178
    unsigned char n179;                     // 0x179
    char _unk0x17A[0x6];
    unsigned char n180;                     // 0x180
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_00000001489DF058[];   // 0x00000001489DF058
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x0000000143FEFDA0
void* sub_0000000143FEFDA0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489DF058;
    pArg1->n168 = 0;
    pArg1->p170 = nullptr;
    pArg1->n178 = 0;
    pArg1->n179 = 0;
    void* pLocal1 = &pArg1->n180;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    return pArg1;
}
