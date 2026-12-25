// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145361840;
struct Object_145361840
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};

extern char g_0000000149405A50[];   // 0x0000000149405A50
void* sub_0000000145355CA0(void*, void*);   // 0x0000000145355CA0
void sub_0000000145355EE0(void*);   // 0x0000000145355EE0
void* sub_0000000145361A90();   // 0x0000000145361A90
void* sub_0000000145361C10(void*);   // 0x0000000145361C10

// 0x0000000145361840
void* sub_0000000145361840(Object_145361840* pArg1, int nArg2, void* pArg3)
{
    pArg1->p00 = g_0000000149405A50;
    pArg1->p08 = sub_0000000145361A90();
    pArg1->n10 = nArg2;
    sub_0000000145355CA0(&pArg1->n18, sub_0000000145361C10(pArg3));
    sub_0000000145355EE0(pArg3);
    return pArg1;
}
