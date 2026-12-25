// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D01AF0;
struct Object_140D01AF0_1;
struct Object_140D01AF0_2;
struct Object_140D01AF0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_140D01AF0_1
{
    void* p00;                          // 0x00
};
struct Object_140D01AF0_2
{
    char _unk0x00[0x15];
};


// 0x0000000140D01AF0
void* sub_0000000140D01AF0(Object_140D01AF0* pArg1, int nArg2, Object_140D01AF0_1* pArg3, void* pArg4)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3->p00;
    *(Object_140D01AF0_2*)(&pArg1->n10) = *(Object_140D01AF0_2*)pArg4;
    return pArg1;
}
