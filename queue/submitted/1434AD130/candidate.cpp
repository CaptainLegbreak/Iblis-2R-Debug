// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AD130;
struct Object_1434AD130_1;
struct Object_1434AD130_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_1434AD130
{
    char _unk0x00[0x40];
};

void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
unsigned short sub_00000001433DDA90(void*, int);   // 0x00000001433DDA90
int Length(void*);   // 0x00000001433DE010
void* sub_00000001434762E0(void*);   // 0x00000001434762E0
int sub_00000001434AB8A0(void*, void*);   // 0x00000001434AB8A0

// 0x00000001434AD130
bool sub_00000001434AD130(Object_1434AD130_1* pArg1, void* pArg2)
{
    Object_1434AD130 tLocal1;
    sub_00000001433DA1C0(&tLocal1, pArg2);
    sub_00000001434762E0(&tLocal1);
    bool bLocal2 = !sub_00000001434AB8A0(&tLocal1, &pArg1->n50) && (Length(&tLocal1) == Length(&pArg1->n50) || sub_00000001433DDA90(&tLocal1, Length(&pArg1->n50)) == 95) ? true : false;
    sub_00000001433DA3A0(&tLocal1);
    return bLocal2;
}
