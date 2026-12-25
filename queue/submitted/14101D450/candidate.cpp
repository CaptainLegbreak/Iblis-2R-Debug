// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D450;
struct Object_14101D450
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
};

void* sub_000000014101D1C0(void*);   // 0x000000014101D1C0
void sub_000000014101D600(void*);   // 0x000000014101D600

// 0x000000014101D450
void* sub_000000014101D450(Object_14101D450* pArg1)
{
    pArg1->n00 = 0;
    pArg1->p08 = 0;
    pArg1->n10 = 0;
    pArg1->p18 = 0;
    pArg1->n20 = 0;
    sub_000000014101D1C0(&pArg1->n28);
    sub_000000014101D600(&pArg1->n30);
    return pArg1;
}
