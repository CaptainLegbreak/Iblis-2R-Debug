// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EF0C0;
struct Object_1444EF0C0_1;
struct Object_1444EF0C0_1
{
    char _unk0x00[0x3];
    char c03;                               // 0x03
};
struct Object_1444EF0C0
{
    char _unk0x00[0x10E8];
    unsigned char n10E8;                    // 0x10E8
};

int sub_00000001444ED7D0(void*, int, int);   // 0x00000001444ED7D0
bool sub_00000001444EDEE0(void*, void*);   // 0x00000001444EDEE0
void sub_00000001444EE540(void*, int, int);   // 0x00000001444EE540

// 0x00000001444EF0C0
int sub_00000001444EF0C0(Object_1444EF0C0* pArg1, void* pArg2, int nArg3, Object_1444EF0C0_1* pArg4, void* pArg5)
{
    if (sub_00000001444ED7D0(&pArg1->n10E8, nArg3, 3))
        return 1;
    else
    {
        int nLocal1 = pArg4->c03;
        sub_00000001444EE540(pArg5, nLocal1, sub_00000001444EDEE0(pArg1, pArg2));
        return nLocal1;
    }
}
