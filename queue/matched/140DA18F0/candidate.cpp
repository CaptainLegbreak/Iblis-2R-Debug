// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA0930;
struct Object_140DA18F0;
struct Object_140DA18F0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    unsigned char n13;                  // 0x13
    char _unk0x14[0x1D4];
    unsigned char n1E8;                 // 0x1E8
};

void sub_0000000140DA0930(Object_140DA0930*);   // 0x0000000140DA0930
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140DA18F0
void sub_0000000140DA18F0(Object_140DA18F0* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    memset(pArg1, 0, 792);
    pArg1->n00 = nArg3;
    pArg1->p08 = pArg2;
    pArg1->n12 = 0;
    pArg1->n13 = 0;
    pArg1->n11 = 1;
    pArg1->n10 = nArg4;
    sub_0000000140DA0930((Object_140DA0930*)(&pArg1->n1E8));
}
