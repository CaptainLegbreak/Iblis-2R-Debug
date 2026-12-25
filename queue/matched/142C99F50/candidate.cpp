// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C99F50;
struct Object_142C99F50
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    char _unk0x04[0x3];
    unsigned char n07;                      // 0x07
};

void* sub_0000000142C99FC0(void*);   // 0x0000000142C99FC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142C99F50
void* sub_0000000142C99F50(Object_142C99F50* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 255;
    pArg1->n02 = 255;
    sub_0000000142C99FC0(&pArg1->n03);
    sub_0000000142C99FC0(&pArg1->n07);
    return pArg1;
}
