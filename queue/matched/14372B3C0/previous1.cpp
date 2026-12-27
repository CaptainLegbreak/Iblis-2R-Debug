// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14372B3C0;
struct Object_14372B3C0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
};


// 0x000000014372B3C0
bool sub_000000014372B3C0(void* pArg1, Object_14372B3C0* pArg2)
{
    return !pArg2->n00 && !pArg2->n02 && !pArg2->n04 && pArg2->n03 == 252;
}
