// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143725E30;
struct Object_143725E30_1;
struct Object_143725E30_1
{
    char _unk0x00[0x4];
};
struct Object_143725E30
{
    char _unk0x00[0xC];
    Object_143725E30_1 t0C;                 // 0x0C
    unsigned char n10;                      // 0x10
};

bool sub_0000000143723130(void*);   // 0x0000000143723130
void* sub_00000001437251C0(void*);   // 0x00000001437251C0
void sub_0000000145A5FB2A(void*);   // 0x0000000145A5FB2A

// 0x0000000143725E30
void* sub_0000000143725E30(Object_143725E30* pArg1, Object_143725E30_1* pArg2)
{
    if (sub_0000000143723130(&pArg1->n10))
        sub_0000000145A5FB2A(sub_00000001437251C0(&pArg1->n10));
    *pArg2 = pArg1->t0C;
    return pArg2;
}
