// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14052D2B0;
struct Object_14052D2B0
{
    char _unk0x00[0x210];
    unsigned char n210;                 // 0x210
};

void* sub_0000000140532FE0(void*, unsigned int);   // 0x0000000140532FE0

// 0x000000014052D2B0
void sub_000000014052D2B0(Object_14052D2B0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14052D2B0*)(&pArg1->n210))
    {
        sub_0000000140532FE0(pArg1, 0);
    }
}
