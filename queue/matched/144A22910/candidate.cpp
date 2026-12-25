// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A22910;
struct Object_144A22910
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};


// 0x0000000144A22910
bool sub_0000000144A22910(Object_144A22910* pArg1, unsigned char nArg2)
{
    return nArg2 >= pArg1->n00 && nArg2 <= pArg1->n01;
}
