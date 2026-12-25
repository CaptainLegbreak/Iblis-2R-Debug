// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EF9060;
struct Object_143EF9060
{
    void* p00;                              // 0x00
    char _unk0x08[0x828];
    void* p830;                             // 0x830
    void* p838;                             // 0x838
    void* p840;                             // 0x840
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    int n868;                               // 0x868
    char _unk0x86C[0x4];
    unsigned char n870;                     // 0x870
};

extern char g_00000001489B8268[];   // 0x00000001489B8268
void* sub_00000001416144C0(void*, void*, void*);   // 0x00000001416144C0
void* sub_0000000143EF9030(void*);   // 0x0000000143EF9030

// 0x0000000143EF9060
void* sub_0000000143EF9060(Object_143EF9060* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001416144C0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B8268;
    pArg1->p830 = nullptr;
    pArg1->p838 = nullptr;
    pArg1->p840 = nullptr;
    pArg1->p848 = nullptr;
    pArg1->p850 = nullptr;
    pArg1->p858 = nullptr;
    pArg1->p860 = nullptr;
    pArg1->n868 = 2;
    sub_0000000143EF9030(&pArg1->n870);
    return pArg1;
}
