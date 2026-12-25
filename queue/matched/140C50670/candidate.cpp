// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C50670;
struct Object_140C50670
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};

void sub_0000000140C50590(void*);   // 0x0000000140C50590

// 0x0000000140C50670
void* sub_0000000140C50670(Object_140C50670* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0x8783;
    pArg1->n10 = 8;
    sub_0000000140C50590(&pArg1->n18);
    return pArg1;
}
