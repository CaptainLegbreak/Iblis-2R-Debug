// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414E83E0;
struct Object_14185B550;
struct Object_1414E83E0
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x9];
    short n5A;                              // 0x5A
    char _unk0x5C[0x2C];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x7];
    unsigned char n90;                      // 0x90
};

void* sub_00000001414C0B20(void*, void*);   // 0x00000001414C0B20
void sub_00000001414DE170(void*);   // 0x00000001414DE170
void* sub_00000001414DE1A0(void*, void*);   // 0x00000001414DE1A0
bool sub_000000014185B550(Object_14185B550*);   // 0x000000014185B550
void sub_000000014185D5A0(void*);   // 0x000000014185D5A0

// 0x00000001414E83E0
void sub_00000001414E83E0(Object_1414E83E0* pArg1)
{
    void* pLocal1;
    sub_00000001414C0B20(&pLocal1, nullptr);
    sub_00000001414DE1A0(&pArg1->n50, &pLocal1);
    sub_00000001414DE170(&pLocal1);
    switch (pArg1->n5A)
    {
    case 3:
        if (sub_000000014185B550((Object_14185B550*)(&pArg1->n90)))
            sub_000000014185D5A0(&pArg1->n90);
        break;
    case 4:
        if (sub_000000014185B550((Object_14185B550*)(&pArg1->n88)))
            sub_000000014185D5A0(&pArg1->n88);
    }
}
