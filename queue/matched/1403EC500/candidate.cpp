// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403EC500;
struct Object_1403EC500
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    unsigned char n2C;                      // 0x2C
};

void* sub_00000001403EC020(void*);   // 0x00000001403EC020

// 0x00000001403EC500
void* sub_00000001403EC500(Object_1403EC500* pArg1)
{
    sub_00000001403EC020(&pArg1->n00);
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    return pArg1;
}
