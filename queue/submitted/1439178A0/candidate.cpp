// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439178A0;
struct Object_1439178A0_1;
struct Object_1439178A0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
};
struct Object_1439178A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
};

void* sub_00000001408858D0(void*, void*);   // 0x00000001408858D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001439178A0
void* sub_00000001439178A0(Object_1439178A0* pArg1, Object_1439178A0_1* pArg2)
{
    sub_00000001408858D0(&pArg1->n00, &pArg2->n00);
    pArg1->n28 = pArg2->n28;
    pArg1->n2C = pArg2->n2C;
    pArg1->n30 = pArg2->n30;
    pArg1->n34 = pArg2->n34;
    return pArg1;
}
