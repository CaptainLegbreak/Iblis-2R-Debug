// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A14910;
struct Object_140A14910
{
    char _unk0x00[0x6F8];
    unsigned char n6F8;                 // 0x6F8
};

void sub_0000000140A1FD20(void*, int);   // 0x0000000140A1FD20

// 0x0000000140A14910
void sub_0000000140A14910(Object_140A14910* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A14910*)(&pArg1->n6F8))
    {
        sub_0000000140A1FD20(pArg1, 0);
    }
}
