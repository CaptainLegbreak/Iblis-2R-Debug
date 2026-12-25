// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144484D10;
struct Object_144484D10
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};


// 0x0000000144484D10
void sub_0000000144484D10(Object_144484D10* pArg1, int nArg2)
{
    unsigned char nLocal1 = (unsigned char)(nArg2 & 255);
    pArg1->n00 = nLocal1;
    nLocal1 = (unsigned char)(nArg2 >> 8 & 255);
    pArg1->n01 = nLocal1;
    nLocal1 = (unsigned char)(nArg2 >> 16 & 255);
    pArg1->n02 = nLocal1;
}
