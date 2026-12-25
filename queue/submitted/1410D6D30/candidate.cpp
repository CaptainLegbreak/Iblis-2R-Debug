// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410D6D30;
struct Object_1410D6D30
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};

void sub_0000000141118E00(void*, int);   // 0x0000000141118E00

// 0x00000001410D6D30
void sub_00000001410D6D30(Object_1410D6D30* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1410D6D30*)(&pArg1->nF0))
    {
        sub_0000000141118E00(pArg1, 0);
    }
}
