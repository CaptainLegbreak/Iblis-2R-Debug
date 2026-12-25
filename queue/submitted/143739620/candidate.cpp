// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143739620;
struct Object_143739620
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
};


// 0x0000000143739620
bool sub_0000000143739620(Object_143739620* pArg1)
{
    if (!pArg1->n09)
    {
        return false;
    }
    return pArg1->n0C == 3;
}
