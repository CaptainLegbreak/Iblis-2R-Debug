// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14500B160;
struct Object_14500B160
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x37];
    unsigned char n48;                  // 0x48
};

extern char g_0000000149382770[];   // 0x0000000149382770
void sub_000000014500ADC0(void*);   // 0x000000014500ADC0
void sub_000000014500AE00(void*);   // 0x000000014500AE00

// 0x000000014500B160
void* sub_000000014500B160(Object_14500B160* pArg1)
{
    sub_000000014500AE00(pArg1);
    pArg1->p00 = g_0000000149382770;
    pArg1->p08 = 0;
    sub_000000014500ADC0(&pArg1->n10);
    pArg1->n48 = 0;
    return pArg1;
}
