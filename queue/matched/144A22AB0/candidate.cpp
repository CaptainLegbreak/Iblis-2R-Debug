// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A22AB0;
struct Object_144A22AB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
};

void* sub_0000000144A24CF0(void*);   // 0x0000000144A24CF0
void sub_0000000144A24D80(void*);   // 0x0000000144A24D80

// 0x0000000144A22AB0
void* sub_0000000144A22AB0(Object_144A22AB0* pArg1)
{
    sub_0000000144A24D80(&pArg1->n00);
    pArg1->n20 = 0;
    sub_0000000144A24CF0(&pArg1->n28);
    pArg1->n50 = 0;
    pArg1->n54 = 0;
    pArg1->n58 = 0;
    return pArg1;
}
