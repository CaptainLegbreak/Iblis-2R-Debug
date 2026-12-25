// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D004C0;
struct Object_140D004C0_1;
struct Object_140D004C0_2;
struct Object_140D004C0_3;
struct Object_140D004C0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
};
struct Object_140D004C0_1
{
    void* p00;                          // 0x00
};
struct Object_140D004C0_2
{
    void* _unk0x00[3];
};
struct Object_140D004C0_3
{
    void* _unk0x00[2];
};


// 0x0000000140D004C0
void* sub_0000000140D004C0(Object_140D004C0* pArg1, int nArg2, Object_140D004C0_1* pArg3, void* pArg4, void* pArg5)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3->p00;
    *(Object_140D004C0_2*)(&pArg1->n10) = *(Object_140D004C0_2*)pArg4;
    *(Object_140D004C0_3*)(&pArg1->n28) = *(Object_140D004C0_3*)pArg5;
    return pArg1;
}
