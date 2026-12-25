// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404CDEA0;
struct Object_1404CDEA0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void sub_00000001404CDEE0(void*);   // 0x00000001404CDEE0

// 0x00000001404CDEA0
void sub_00000001404CDEA0(Object_1404CDEA0* pArg1, unsigned char nArg2)
{
    sub_00000001404CDEE0(pArg1);
    pArg1->n38 = nArg2;
}
