// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408DBA40;
struct Object_1408DBA40
{
    void* p00;                              // 0x00
    char _unk0x08[0x88];
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x27];
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
    unsigned char nC9;                      // 0xC9
    char _unk0xCA[0x2];
    float fCC;                              // 0xCC
};

extern char g_0000000145CB4D30[];   // 0x0000000145CB4D30
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001408DB9E0(void*, void*, void*);   // 0x00000001408DB9E0

// 0x00000001408DBA40
void* sub_00000001408DBA40(Object_1408DBA40* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001408DB9E0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145CB4D30;
    pArg1->p90 = nullptr;
    InlineString16(&pArg1->n98);
    pArg1->pC0 = nullptr;
    pArg1->nC8 = 0;
    pArg1->nC9 = 0;
    pArg1->fCC = 0.2f;
    return pArg1;
}
