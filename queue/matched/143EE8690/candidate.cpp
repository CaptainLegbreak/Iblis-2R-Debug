// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EE8690;
struct Object_143EE8690
{
    void* p00;                              // 0x00
    char _unk0x08[0x1D0];
    unsigned char n1D8;                     // 0x1D8
    char _unk0x1D9[0x27];
    unsigned char n200;                     // 0x200
    char _unk0x201[0xD8];
    unsigned char n2D9;                     // 0x2D9
};

extern char g_00000001489B5860[];   // 0x00000001489B5860
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
// iblis: differs the function keeps parameters of other sizes
void sub_000000014074B9C0(void*);   // 0x000000014074B9C0
float sub_0000000143ED0160(void*);   // 0x0000000143ED0160
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143EED2B0(void*);   // 0x0000000143EED2B0
void sub_0000000143EED3B0(void*);   // 0x0000000143EED3B0

// 0x0000000143EE8690
float sub_0000000143EE8690(Object_143EE8690* pArg1)
{
    pArg1->p00 = g_00000001489B5860;
    sub_00000001404D6190(1, 1);
    sub_000000014074B9C0(&pArg1->n2D9);
    sub_0000000143EED3B0(&pArg1->n200);
    sub_0000000143EED2B0(&pArg1->n1D8);
    return sub_0000000143ED0160(pArg1);
}
