// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DDBF70;
struct Object_142DDBF70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
};

void sub_0000000141ECB100(void*);   // 0x0000000141ECB100
void sub_0000000142DD8EA0(void*);   // 0x0000000142DD8EA0
void sub_0000000142DD8FC0(void*);   // 0x0000000142DD8FC0
void sub_0000000142DD8FF0(void*);   // 0x0000000142DD8FF0

// 0x0000000142DDBF70
void* sub_0000000142DDBF70(Object_142DDBF70* pArg1)
{
    sub_0000000142DD8FF0(&pArg1->n00);
    sub_0000000142DD8EA0(&pArg1->n10);
    sub_0000000141ECB100(&pArg1->n20);
    sub_0000000142DD8FC0(&pArg1->n30);
    sub_0000000141ECB100(&pArg1->n40);
    sub_0000000142DD8FF0(&pArg1->n50);
    sub_0000000142DD8FF0(&pArg1->n60);
    return pArg1;
}
