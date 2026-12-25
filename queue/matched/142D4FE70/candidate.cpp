// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D4FE70;
struct Object_142D4FE70
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x7];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
};

void* sub_0000000142C87010(void*);   // 0x0000000142C87010
void* sub_0000000142D4F9C0(void*);   // 0x0000000142D4F9C0

// 0x0000000142D4FE70
void* Item_140BFC7A0_Ctor(Object_142D4FE70* pArg1)
{
    pArg1->p00 = (void*)-1;
    sub_0000000142D4F9C0(&pArg1->n08);
    sub_0000000142C87010(&pArg1->n28);
    sub_0000000142C87010(&pArg1->n30);
    sub_0000000142C87010(&pArg1->n38);
    sub_0000000142C87010(&pArg1->n40);
    sub_0000000142C87010(&pArg1->n48);
    sub_0000000142C87010(&pArg1->n50);
    sub_0000000142C87010(&pArg1->n58);
    sub_0000000142C87010(&pArg1->n60);
    return pArg1;
}
