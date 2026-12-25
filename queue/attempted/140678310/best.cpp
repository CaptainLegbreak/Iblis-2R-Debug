// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140678310;
struct Object_140678310
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140668E50(void*);   // 0x0000000140668E50
void* sub_00000001406751F0(void*);   // 0x00000001406751F0

// 0x0000000140678310
void* sub_0000000140678310(Object_140678310* pArg1)
{
    sub_00000001406751F0(&pArg1->n00);
    sub_0000000140668E50(&pArg1->n20);
    return pArg1;
}
