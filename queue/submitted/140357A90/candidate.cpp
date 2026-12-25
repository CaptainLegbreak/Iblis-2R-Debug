// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357A90;
struct Object_140357A90_1;
struct Object_140357A90
{
    unsigned char n00;                  // 0x00
};
struct Object_140357A90_1
{
    Object_140357A90* p00;              // 0x00
};

void sub_00000001403F66F0();   // 0x00000001403F66F0
int PrismClose();   // 0x0000000140FFE1A0
void sub_000000014155CE80();   // 0x000000014155CE80
void sub_00000001416CC4A0();   // 0x00000001416CC4A0

// 0x0000000140357A90
void sub_0000000140357A90(Object_140357A90_1* pArg1)
{
    sub_00000001416CC4A0();
    if (pArg1->p00->n00)
    {
        sub_000000014155CE80();
        pArg1->p00->n00 = 0;
    }
    PrismClose();
    sub_00000001403F66F0();
}
