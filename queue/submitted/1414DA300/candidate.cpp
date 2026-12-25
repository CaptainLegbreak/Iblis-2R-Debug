// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414DA300;
struct Object_1414E83B0;
struct Object_1414DA300
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1414E83B0
{
    char _unk0x00[0x100];
};

void* sub_00000001414B8F00(void*);   // 0x00000001414B8F00
void* sub_00000001414C5AB0(void*, void*);   // 0x00000001414C5AB0
void* sub_00000001414D2550(void*);   // 0x00000001414D2550
void sub_00000001414D6670(void*);   // 0x00000001414D6670
void* sub_00000001414E8330(void*, void*);   // 0x00000001414E8330
void* sub_00000001414E8380(void*, void*);   // 0x00000001414E8380
void sub_00000001414E83B0(Object_1414E83B0*);   // 0x00000001414E83B0

// 0x00000001414DA300
void sub_00000001414DA300(Object_1414DA300* pArg1, void* pArg2)
{
    Object_1414E83B0 tLocal1;
    sub_00000001414E8330(&tLocal1, sub_00000001414B8F00(sub_00000001414D2550(&pArg1->n48)));
    void* pLocal2 = sub_00000001414B8F00(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001414E8380(sub_00000001414C5AB0(pLocal3, pArg2), pLocal2);
    sub_00000001414D6670(&pArg1->n48);
    sub_00000001414E83B0(&tLocal1);
}
