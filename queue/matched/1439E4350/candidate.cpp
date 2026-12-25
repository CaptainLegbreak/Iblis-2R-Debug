// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E4350;
struct Object_1439E4350
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};

extern char g_00000001483C4F68[];   // 0x00000001483C4F68
void* sub_0000000140339660(void*, void*);   // 0x0000000140339660
void* sub_00000001439E41D0(void*);   // 0x00000001439E41D0

// 0x00000001439E4350
void* sub_00000001439E4350(Object_1439E4350* pArg1, void* pArg2)
{
    sub_00000001439E41D0(&pArg1->n08);
    pArg1->p00 = g_00000001483C4F68;
    void* pLocal1 = &pArg1->n28;
    sub_0000000140339660(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n30;
    sub_0000000140339660(pLocal2, nullptr);
    void* pLocal3 = &pArg1->n38;
    sub_0000000140339660(pLocal3, nullptr);
    void* pLocal4 = &pArg1->n40;
    sub_0000000140339660(pLocal4, nullptr);
    pArg1->p48 = nullptr;
    pArg1->p50 = pArg2;
    return pArg1;
}
