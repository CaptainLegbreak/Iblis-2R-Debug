// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ED4880;
struct Object_144ED4880
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
};

extern char g_00000001492D9EB0[];   // 0x00000001492D9EB0
void sub_0000000143BFD690(void*);   // 0x0000000143BFD690
void sub_0000000143C22AE0(void*);   // 0x0000000143C22AE0
void* sub_0000000144ED6140(void*);   // 0x0000000144ED6140
void sub_00000001456D60F0(void*);   // 0x00000001456D60F0
void sub_00000001456DAEA0(void*);   // 0x00000001456DAEA0

// 0x0000000144ED4880
void sub_0000000144ED4880(Object_144ED4880* pArg1)
{
    pArg1->p00 = g_00000001492D9EB0;
    sub_0000000144ED6140(pArg1);
    sub_0000000143BFD690(&pArg1->n70);
    sub_0000000143BFD690(&pArg1->n58);
    sub_0000000143BFD690(&pArg1->n38);
    sub_0000000143C22AE0(&pArg1->n20);
    sub_00000001456DAEA0(&pArg1->n08);
    sub_00000001456D60F0(pArg1);
}
