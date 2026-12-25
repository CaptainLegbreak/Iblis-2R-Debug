// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403C11C0;
struct Object_1403C11C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x144C];
    short n1480;                            // 0x1480
    short n1482;                            // 0x1482
    short n1484;                            // 0x1484
    short n1486;                            // 0x1486
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0

// 0x00000001403C11C0
void sub_00000001403C11C0(Object_1403C11C0* pArg1)
{
    sub_00000001403965F0(&pArg1->n00);
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    pArg1->n30 = 0;
    pArg1->n1480 = 0;
    pArg1->n1484 = 0;
    pArg1->n1482 = 99;
    pArg1->n1486 = 999;
}
