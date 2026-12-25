// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EC7C70;
struct Object_143EC7C70
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
};

extern char g_00000001489B0B08[];   // 0x00000001489B0B08
void* sub_0000000143ECA7F0(void*);   // 0x0000000143ECA7F0
void* sub_0000000143ECA890(void*, void*);   // 0x0000000143ECA890

// 0x0000000143EC7C70
void* sub_0000000143EC7C70(Object_143EC7C70* pArg1, int nArg2, int nArg3)
{
    pArg1->p00 = g_00000001489B0B08;
    pArg1->n08 = nArg2;
    pArg1->n0C = nArg3;
    pArg1->p10 = nullptr;
    sub_0000000143ECA7F0(&pArg1->n18);
    void* pLocal1 = &pArg1->n38;
    sub_0000000143ECA890(pLocal1, nullptr);
    return pArg1;
}
