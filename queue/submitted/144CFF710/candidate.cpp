// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144CFF710;
struct Object_144CFF710
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_000000014918C770[];   // 0x000000014918C770
void* sub_0000000144CFFFE0(void*);   // 0x0000000144CFFFE0
void sub_00000001456D60F0(void*);   // 0x00000001456D60F0
void sub_00000001456DAEA0(void*);   // 0x00000001456DAEA0

// 0x0000000144CFF710
void sub_0000000144CFF710(Object_144CFF710* pArg1)
{
    pArg1->p00 = g_000000014918C770;
    sub_0000000144CFFFE0(pArg1);
    sub_00000001456DAEA0(&pArg1->n08);
    sub_00000001456D60F0(pArg1);
}
