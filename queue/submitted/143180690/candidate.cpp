// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143180690;
struct Object_143180690
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x3];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    unsigned char n38;                  // 0x38
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001408C1EA0(void*);   // 0x00000001408C1EA0
void* sub_0000000141A5A430(void*);   // 0x0000000141A5A430
void* sub_0000000143180860(void*, void*);   // 0x0000000143180860

// 0x0000000143180690
void* sub_0000000143180690(Object_143180690* pArg1, void* pArg2)
{
    sub_00000001408C1EA0(&pArg1->n00);
    sub_0000000141A5A430(&pArg1->n30);
    pArg1->n34 = 1;
    InlineString16(&pArg1->n38);
    sub_0000000143180860(&pArg1->n00, pArg2);
    return pArg1;
}
