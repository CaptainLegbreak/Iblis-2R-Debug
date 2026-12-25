// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14364E010;
struct Object_14364E010
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x67];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x7];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1];
    unsigned char n92;                      // 0x92
};

void sub_00000001416FC6E0(void*);   // 0x00000001416FC6E0
void sub_00000001416FC750(void*);   // 0x00000001416FC750
void sub_0000000143661410(void*);   // 0x0000000143661410
void sub_00000001437ADDD0(void**);   // 0x00000001437ADDD0

// 0x000000014364E010
void sub_000000014364E010(Object_14364E010** pArg1)
{
    sub_00000001416FC6E0(&(*pArg1)->n80);
    sub_0000000143661410(&(*pArg1)->n18);
    (*pArg1)->n90 = 0;
    if ((*pArg1)->n92 == 1)
    {
        sub_00000001416FC750(&(*pArg1)->n80);
        sub_00000001437ADDD0((void**)(&(*pArg1)->n88));
        return;
    }
    sub_00000001416FC750(&(*pArg1)->n80);
}
