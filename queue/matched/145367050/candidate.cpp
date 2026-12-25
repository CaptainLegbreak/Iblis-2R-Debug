// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145367050;
struct Object_145367050
{
    char _unk0x00[0x8];
    short* p08;                             // 0x08
    short* p10;                             // 0x10
    short* p18;                             // 0x18
    char _unk0x20[0x18];
    unsigned char n38;                      // 0x38
};

void* sub_00000001433B3DF0(void*);   // 0x00000001433B3DF0
void sub_0000000145366380(void*);   // 0x0000000145366380
unsigned short sub_0000000145366510();   // 0x0000000145366510
unsigned short sub_0000000145366F80(unsigned short);   // 0x0000000145366F80

// 0x0000000145367050
unsigned short sub_0000000145367050(Object_145367050* pArg1)
{
    sub_0000000145366380(pArg1);
    pArg1->p18 = &pArg1->p08[(long long)sub_00000001433B3DF0(&pArg1->n38)];
    if (pArg1->p10 < pArg1->p18)
        return sub_0000000145366F80(*pArg1->p10);
    return sub_0000000145366510();
}
