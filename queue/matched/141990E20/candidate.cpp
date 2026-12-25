// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141990E20;
struct Object_141990E20
{
    unsigned char n00;                  // 0x00
};

int sub_000000014052D630(int*, int);   // 0x000000014052D630

// 0x0000000141990E20
bool sub_0000000141990E20(Object_141990E20* pArg1)
{
    return sub_000000014052D630((int*)(&pArg1->n00), 2) < 3;
}
