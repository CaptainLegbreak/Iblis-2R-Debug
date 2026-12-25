// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DDBED0;
struct Object_142DDBED0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
};

void sub_0000000141ECB100(void*);   // 0x0000000141ECB100
void* sub_000000014232E380(void*);   // 0x000000014232E380

// 0x0000000142DDBED0
void* sub_0000000142DDBED0(Object_142DDBED0* pArg1)
{
    pArg1->n00 = 0;
    sub_000000014232E380(&pArg1->n08);
    sub_000000014232E380(&pArg1->n18);
    sub_0000000141ECB100(&pArg1->n28);
    return pArg1;
}
