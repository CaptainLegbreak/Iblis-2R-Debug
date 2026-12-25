// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143531200;
struct Object_143531200
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x47];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x47];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x47];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x47];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x47];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x4F];
    unsigned char n1F0;                     // 0x1F0
    char _unk0x1F1[0x17];
    unsigned char n208;                     // 0x208
};

void sub_0000000143530A20(void*);   // 0x0000000143530A20
void sub_0000000143530AE0(void*);   // 0x0000000143530AE0
void sub_0000000143531110(void*);   // 0x0000000143531110

// 0x0000000143531200
void sub_0000000143531200(Object_143531200* pArg1)
{
    sub_0000000143530A20(&pArg1->n208);
    sub_0000000143530AE0(&pArg1->n1F0);
    sub_0000000143531110(&pArg1->n1A0);
    sub_0000000143531110(&pArg1->n158);
    sub_0000000143531110(&pArg1->n110);
    sub_0000000143531110(&pArg1->nC8);
    sub_0000000143531110(&pArg1->n80);
    sub_0000000143531110(&pArg1->n38);
}
