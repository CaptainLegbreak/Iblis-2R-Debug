// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140412F60;
struct Object_140412F60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};

void sub_00000001403C2B10(void*);   // 0x00000001403C2B10
void sub_0000000140420190(void*);   // 0x0000000140420190
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140412F60
void sub_0000000140412F60(Object_140412F60* pArg1)
{
    sub_00000001403C2B10(&pArg1->n00);
    sub_00000001403C2B10(&pArg1->n18);
    sub_0000000140420190(&pArg1->n30);
    pArg1->n48 = -1;
    pArg1->n4C = -1;
}
