// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140520580;
struct Object_140520580
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

void sub_0000000140520710(void*);   // 0x0000000140520710

// 0x0000000140520580
void* sub_0000000140520580(Object_140520580* pArg1)
{
    pArg1->n00 = -1;
    pArg1->n04 = -1;
    pArg1->n08 = 0;
    pArg1->n09 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    sub_0000000140520710(pArg1);
    return pArg1;
}
