// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143858880;
struct Object_143858880
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};

void sub_0000000143846820(void*, double*);   // 0x0000000143846820

// 0x0000000143858880
void sub_0000000143858880(Object_143858880* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000143846820(pArg2, (double*)(&pArg1->n08));
    sub_0000000143846820(pArg2, (double*)(&pArg1->n10));
}
