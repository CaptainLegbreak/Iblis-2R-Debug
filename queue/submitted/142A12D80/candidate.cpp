// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A12D80;
struct Object_142A12D80
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};


// 0x0000000142A12D80
void* sub_0000000142A12D80(Object_142A12D80* pArg1, unsigned char nArg2, unsigned short nArg3)
{
    pArg1->n00 = nArg3;
    pArg1->n04 = nArg2;
    pArg1->n05 = 0;
    pArg1->n06 = 0;
    pArg1->n07 = 0;
    return pArg1;
}
