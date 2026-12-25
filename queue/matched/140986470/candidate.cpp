// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140986470;
struct Object_140986470_1;
struct Object_140986470
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140986470_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

unsigned short sub_000000014098DDB0(void*, void*);   // 0x000000014098DDB0

// 0x0000000140986470
void* sub_0000000140986470(Object_140986470_1* pArg1, void* pArg2, Object_140986470* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140986470*)(&pArg3->n02), pArg1 = (Object_140986470_1*)(&pArg1->n04))
    {
        pArg3->n00 = sub_000000014098DDB0(&nArg4, pArg1);
    }
    return pArg3;
}
