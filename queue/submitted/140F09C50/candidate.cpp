// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F09C50;
struct Object_140F09C50
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

void sub_0000000140F0D4A0(void*, int);   // 0x0000000140F0D4A0

// 0x0000000140F09C50
void sub_0000000140F09C50(Object_140F09C50* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140F09C50*)(&pArg1->n50))
    {
        sub_0000000140F0D4A0(pArg1, 0);
    }
}
