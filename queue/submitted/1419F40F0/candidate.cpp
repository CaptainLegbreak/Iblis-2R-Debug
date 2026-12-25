// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419F40F0;
struct Object_1419F40F0_1;
struct Object_1419F40F0
{
    unsigned long long n00;             // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
    void* p18;                          // 0x18
};
struct Object_1419F40F0_1
{
    unsigned char n00;                  // 0x00
};


// 0x00000001419F40F0
void BITMANIP_GoToNextByte(Object_1419F40F0* pArg1)
{
    if (!pArg1->p18)
    {
        return;
    }
    ++pArg1->n00;
    pArg1->p18 = 0;
    ++pArg1->n10;
    if (pArg1->n10 << 3 < pArg1->n08)
    {
        ((Object_1419F40F0_1*)pArg1->n00)->n00 = 0;
    }
}
