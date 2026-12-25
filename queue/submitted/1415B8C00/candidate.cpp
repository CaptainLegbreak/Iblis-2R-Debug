// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B8C00;
struct Object_1415B8C00
{
    char _unk0x00[0x108];
    unsigned char n108;                     // 0x108
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001415B8800(void*);   // 0x00000001415B8800

// 0x00000001415B8C00
void sub_00000001415B8C00(Object_1415B8C00* pArg1)
{
    if (!sub_00000001403975D0(&pArg1->n108))
        sub_00000001415B8800(pArg1);
}
