// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405338E0;
struct Object_1405338E0
{
    unsigned char n00;                  // 0x00
};

int sub_000000014052D630(int*, int);   // 0x000000014052D630

// 0x00000001405338E0
bool sub_00000001405338E0(Object_1405338E0* pArg1)
{
    return sub_000000014052D630((int*)(&pArg1->n00), 2) == 3;
}
