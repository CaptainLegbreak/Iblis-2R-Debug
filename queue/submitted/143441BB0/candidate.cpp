// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143441BB0;
struct Object_143441BB0_1;
struct Object_143441BB0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143441BB0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_00000001481DBE90[];   // 0x00000001481DBE90
extern char g_00000001481DBED8[];   // 0x00000001481DBED8
void* sub_0000000143441CA0(void*, void*);   // 0x0000000143441CA0
void* sub_0000000143441D30(void*, void*);   // 0x0000000143441D30

// 0x0000000143441BB0
void* sub_0000000143441BB0(Object_143441BB0* pArg1, Object_143441BB0_1* pArg2)
{
    sub_0000000143441CA0(pArg1, pArg2);
    void* pLocal1 = &pArg1->p08;
    sub_0000000143441D30(pLocal1, &pArg2->n08);
    pArg1->p00 = g_00000001481DBE90;
    pArg1->p08 = g_00000001481DBED8;
    return pArg1;
}
