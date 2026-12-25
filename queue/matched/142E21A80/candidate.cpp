// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E21A80;
struct Object_142E21A80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
};

int sub_0000000141A44AB0(void*);   // 0x0000000141A44AB0
bool sub_0000000141CD01F0(void*);   // 0x0000000141CD01F0
int sub_0000000141ECBC70(void*);   // 0x0000000141ECBC70
int sub_0000000142554580(void*);   // 0x0000000142554580
int sub_0000000142DF70B0(void*);   // 0x0000000142DF70B0
bool sub_0000000142DFCCC0(void*);   // 0x0000000142DFCCC0
bool sub_0000000142DFCD10(void*);   // 0x0000000142DFCD10

// 0x0000000142E21A80
bool sub_0000000142E21A80(Object_142E21A80* pArg1)
{
    int nLocal1 = sub_0000000142DFCD10(&pArg1->n00) ? sub_0000000142DF70B0(&pArg1->n10) : sub_0000000141ECBC70(&pArg1->n00);
    return (sub_0000000141CD01F0(&pArg1->n20) || sub_0000000141A44AB0(&pArg1->n20) == nLocal1) && (sub_0000000142DFCCC0(&pArg1->n30) || sub_0000000142554580(&pArg1->n30) == nLocal1) && (sub_0000000141CD01F0(&pArg1->n40) || sub_0000000141A44AB0(&pArg1->n40) == nLocal1) && (sub_0000000142DFCD10(&pArg1->n50) || sub_0000000141ECBC70(&pArg1->n50) == nLocal1) && (sub_0000000142DFCD10(&pArg1->n60) || sub_0000000141ECBC70(&pArg1->n60) == nLocal1);
}
