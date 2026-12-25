// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416A3100;
struct Object_1416A3100
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    void* p558;                             // 0x558
    void* p560;                             // 0x560
    void* p568;                             // 0x568
    void* p570;                             // 0x570
    unsigned char n578;                     // 0x578
    char _unk0x579[0x27];
    unsigned char n5A0;                     // 0x5A0
    char _unk0x5A1[0x27];
    unsigned char n5C8;                     // 0x5C8
    char _unk0x5C9[0x27];
    unsigned char n5F0;                     // 0x5F0
    char _unk0x5F1[0x27];
    unsigned char n618;                     // 0x618
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_0000000145FC3210[];   // 0x0000000145FC3210
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* sub_00000001415E6490(void*, void*, void*);   // 0x00000001415E6490

// 0x00000001416A3100
void* sub_00000001416A3100(Object_1416A3100* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415E6490(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FC3210;
    pArg1->p558 = nullptr;
    pArg1->p560 = nullptr;
    pArg1->p568 = nullptr;
    pArg1->p570 = nullptr;
    void* pLocal1 = &pArg1->n578;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)gszEmptyAssertText, (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n5A0;
    unsigned char nLocal4;
    sub_00000001403353E0(pLocal3, (void const*)"up", (unsigned long long)sub_0000000140335370(&nLocal4));
    void* pLocal5 = &pArg1->n5C8;
    unsigned char nLocal6;
    sub_00000001403353E0(pLocal5, (void const*)"down", (unsigned long long)sub_0000000140335370(&nLocal6));
    void* pLocal7 = &pArg1->n5F0;
    unsigned char nLocal8;
    sub_00000001403353E0(pLocal7, (void const*)"left", (unsigned long long)sub_0000000140335370(&nLocal8));
    void* pLocal9 = &pArg1->n618;
    int nLocal10;
    sub_00000001403353E0(pLocal9, (void const*)"right", (unsigned long long)sub_0000000140335370(&nLocal10));
    return pArg1;
}
