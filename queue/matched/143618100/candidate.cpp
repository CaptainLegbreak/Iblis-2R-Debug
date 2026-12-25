// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143618100;
struct Object_143618100
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x6C];
    unsigned char nA8;                  // 0xA8
};

bool sub_000000014361ACB0(void*, int);   // 0x000000014361ACB0

// 0x0000000143618100
int sub_0000000143618100(Object_143618100* pArg1)
{
    if (!sub_000000014361ACB0(&pArg1->nA8, pArg1->n38))
    {
        return 1;
    }
    return 0;
}
