// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DF5380;
struct Object_142DF5380
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x14];
    unsigned char n48;                      // 0x48
    unsigned char n49;                      // 0x49
    unsigned char n4A;                      // 0x4A
};

void sub_0000000142DF5450(void*);   // 0x0000000142DF5450

// 0x0000000142DF5380
void sub_0000000142DF5380(Object_142DF5380* pArg1)
{
    sub_0000000142DF5450(&pArg1->n00);
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    pArg1->n48 = 0;
    pArg1->n49 = 0;
    pArg1->n4A = 0;
}
