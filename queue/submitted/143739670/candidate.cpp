// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143739670;
struct Object_143739670
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
};


// 0x0000000143739670
bool sub_0000000143739670(Object_143739670* pArg1)
{
    if (!pArg1->n09)
    {
        return false;
    }
    return pArg1->n0C == 1 || pArg1->n0C == 2;
}
