// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143859290;
struct Object_143859290
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
};

extern char g_00000001482CF7C8[];   // 0x00000001482CF7C8
void* sub_0000000143858EF0(void*, void*);   // 0x0000000143858EF0

// 0x0000000143859290
void* sub_0000000143859290(Object_143859290* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143858EF0(pArg1, pArg3);
    pArg1->p00 = g_00000001482CF7C8;
    pArg1->p30 = pArg2;
    pArg1->n38 = 0;
    return pArg1;
}
